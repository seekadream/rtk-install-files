from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, GroupAction, TimerAction
from launch.conditions import IfCondition
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration
from ament_index_python.packages import get_package_share_directory
import os


def generate_launch_description():
    launch_faster_lio = LaunchConfiguration('launch_faster_lio', default='true')
    launch_scancontext = LaunchConfiguration('launch_scancontext', default='true')
    launch_ndt = LaunchConfiguration('launch_ndt', default='true')
    launch_localizer = LaunchConfiguration('launch_localizer', default='true')

    declare_launch_faster_lio = DeclareLaunchArgument(
        'launch_faster_lio',
        default_value='true',
        description='Whether to launch faster_lio mid360_rel.launch.py'
    )

    declare_launch_scancontext = DeclareLaunchArgument(
        'launch_scancontext',
        default_value='true',
        description='Whether to launch scancontext rel_matcher_node.launch.py'
    )

    declare_launch_ndt = DeclareLaunchArgument(
        'launch_ndt',
        default_value='true',
        description='Whether to launch ndt_coarse_registration test.launch.py'
    )

    declare_launch_localizer = DeclareLaunchArgument(
        'launch_localizer',
        default_value='true',
        description='Whether to launch localizer_fast_vgicp localizer_launch.py'
    )

    # 1. faster_lio mid360_rel.launch.py — 里程计（立即启动）
    faster_lio_launch = GroupAction(
        condition=IfCondition(launch_faster_lio),
        actions=[
            IncludeLaunchDescription(
                PythonLaunchDescriptionSource(
                    os.path.join(
                        get_package_share_directory('faster_lio'),
                        'launch', 'mid360_rel.launch.py'
                    )
                )
            )
        ]
    )

    # 2. scancontext rel_matcher_node.launch.py — 数据库匹配（延迟1秒）
    scancontext_launch = GroupAction(
        condition=IfCondition(launch_scancontext),
        actions=[
            TimerAction(
                period=1.0,
                actions=[
                    IncludeLaunchDescription(
                        PythonLaunchDescriptionSource(
                            os.path.join(
                                get_package_share_directory('scancontext'),
                                'launch', 'rel_matcher_node.launch.py'
                            )
                        )
                    )
                ]
            )
        ]
    )

    # 3. ndt_coarse_registration test.launch.py — 粗配准（延迟2秒）
    ndt_launch = GroupAction(
        condition=IfCondition(launch_ndt),
        actions=[
            TimerAction(
                period=2.0,
                actions=[
                    IncludeLaunchDescription(
                        PythonLaunchDescriptionSource(
                            os.path.join(
                                get_package_share_directory('ndt_coarse_registration'),
                                'launch', 'test.launch.py'
                            )
                        )
                    )
                ]
            )
        ]
    )

    # 4. localizer_fast_vgicp localizer_launch.py — 细配准（延迟3秒）
    localizer_launch = GroupAction(
        condition=IfCondition(launch_localizer),
        actions=[
            TimerAction(
                period=3.0,
                actions=[
                    IncludeLaunchDescription(
                        PythonLaunchDescriptionSource(
                            os.path.join(
                                get_package_share_directory('localizer_fast_vgicp'),
                                'launch', 'localizer_launch.py'
                            )
                        )
                    )
                ]
            )
        ]
    )

    return LaunchDescription([
        declare_launch_faster_lio,
        declare_launch_scancontext,
        declare_launch_ndt,
        declare_launch_localizer,
        faster_lio_launch,
        scancontext_launch,
        ndt_launch,
        localizer_launch,
    ])
