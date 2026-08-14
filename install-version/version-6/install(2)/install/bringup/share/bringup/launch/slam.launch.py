from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, GroupAction
from launch.conditions import IfCondition
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration
from ament_index_python.packages import get_package_share_directory
import os


def generate_launch_description():
    # Launch arguments to control which nodes to start
    launch_liorf = LaunchConfiguration('launch_liorf', default='true')
    launch_scancontext = LaunchConfiguration('launch_scancontext', default='true')

    declare_launch_liorf = DeclareLaunchArgument(
        'launch_liorf',
        default_value='true',
        description='Whether to launch liorf mid360.launch.py'
    )

    declare_launch_scancontext = DeclareLaunchArgument(
        'launch_scancontext',
        default_value='true',
        description='Whether to launch scancontext rel_sc_builder_node.launch.py'
    )

    # Include liorf mid360.launch.py
    liorf_launch = GroupAction(
        condition=IfCondition(launch_liorf),
        actions=[
            IncludeLaunchDescription(
                PythonLaunchDescriptionSource(
                    os.path.join(
                        get_package_share_directory('liorf'),
                        'launch', 'mid360.launch.py'
                    )
                )
            )
        ]
    )

    # Include scancontext rel_sc_builder_node.launch.py
    scancontext_launch = GroupAction(
        condition=IfCondition(launch_scancontext),
        actions=[
            IncludeLaunchDescription(
                PythonLaunchDescriptionSource(
                    os.path.join(
                        get_package_share_directory('scancontext'),
                        'launch', 'rel_sc_builder_node.launch.py'
                    )
                )
            )
        ]
    )

    return LaunchDescription([
        declare_launch_liorf,
        declare_launch_scancontext,
        liorf_launch,
        scancontext_launch,
    ])
