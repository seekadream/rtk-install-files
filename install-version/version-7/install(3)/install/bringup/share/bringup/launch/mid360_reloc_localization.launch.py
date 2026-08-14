from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, GroupAction, TimerAction
from launch.conditions import IfCondition
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration
from ament_index_python.packages import get_package_share_directory
import os


def generate_launch_description():
    launch_ndt = LaunchConfiguration('launch_ndt', default='true')
    launch_hybrid_loc = LaunchConfiguration('launch_hybrid_loc', default='true')
    hybrid_delay = LaunchConfiguration('hybrid_delay', default='5.0')
    rviz = LaunchConfiguration('rviz', default='false')

    declare_launch_ndt = DeclareLaunchArgument(
        'launch_ndt',
        default_value='true',
        description='Whether to launch ndt_coarse_registration mid360.launch.py (粗定位，立即启动)'
    )

    declare_launch_hybrid_loc = DeclareLaunchArgument(
        'launch_hybrid_loc',
        default_value='true',
        description='Whether to launch hybrid_lio mid360_localization.launch.py (先验图定位，延迟启动)'
    )

    declare_hybrid_delay = DeclareLaunchArgument(
        'hybrid_delay',
        default_value='5.0',
        description='hybrid_lio 定位启动延迟（秒），等 NDT 先把先验图加载好'
    )

    declare_rviz = DeclareLaunchArgument(
        'rviz',
        default_value='true',
        description='Whether to launch rviz2 (true/false)'
    )

    # 1. ndt_coarse_registration mid360.launch.py — 粗定位（立即启动，先加载地图）
    ndt_launch = GroupAction(
        condition=IfCondition(launch_ndt),
        actions=[
            IncludeLaunchDescription(
                PythonLaunchDescriptionSource(
                    os.path.join(
                        get_package_share_directory('ndt_coarse_registration'),
                        'launch', 'mid360.launch.py'
                    )
                )
            )
        ]
    )

    # 2. hybrid_lio mid360_localization.launch.py — 先验图定位（延迟启动）
    #    hybrid_lio 初始化完成后会自动发布 /relocalization 触发 NDT，故 NDT 必须先就绪
    hybrid_loc_launch = GroupAction(
        condition=IfCondition(launch_hybrid_loc),
        actions=[
            TimerAction(
                period=hybrid_delay,
                actions=[
                    IncludeLaunchDescription(
                        PythonLaunchDescriptionSource(
                            os.path.join(
                                get_package_share_directory('hybrid_lio'),
                                'launch', 'mid360_localization.launch.py'
                            )
                        ),
                        launch_arguments={'rviz': rviz}.items()
                    )
                ]
            )
        ]
    )

    return LaunchDescription([
        declare_launch_ndt,
        declare_launch_hybrid_loc,
        declare_hybrid_delay,
        declare_rviz,
        ndt_launch,
        hybrid_loc_launch,
    ])
