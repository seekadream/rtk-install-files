from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.conditions import IfCondition
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare


def generate_launch_description():
    package_share = FindPackageShare("hybrid_lio")

    config_file = LaunchConfiguration("config_file")
    rviz = LaunchConfiguration("rviz")
    rviz_config = PathJoinSubstitution([package_share, "rviz", "localization.rviz"])

    return LaunchDescription(
        [
            DeclareLaunchArgument(
                "config_file",
                default_value=PathJoinSubstitution([package_share, "config", "mid360_localization.yaml"]),
                description="Path to hybrid_lio localization YAML config file for Mid360 LiDAR",
            ),
            DeclareLaunchArgument(
                "rviz",
                default_value="true",
                description="Whether to launch rviz2 (true/false)",
            ),
            Node(
                package="hybrid_lio",
                executable="hybrid_lio_localization_node",
                name="hybrid_lio_localization_node",
                output="screen",
                arguments=["--config_file", config_file],
            ),
            Node(
                condition=IfCondition(rviz),
                package="rviz2",
                executable="rviz2",
                name="rviz2",
                output="screen",
                arguments=["-d", rviz_config],
            ),
        ]
    )
