from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare


def generate_launch_description():
    package_share = FindPackageShare("hybrid_lio")

    config_file = LaunchConfiguration("config_file")
    rviz_config = PathJoinSubstitution([package_share, "rviz", "hybrid_lio_lio.rviz"])

    return LaunchDescription(
        [
            DeclareLaunchArgument(
                "config_file",
                default_value=PathJoinSubstitution([package_share, "config", "mid360_pc2.yaml"]),
                description="Path to hybrid_lio YAML config file for Mid360 standard PointCloud2 mode",
            ),
            Node(
                package="hybrid_lio",
                executable="hybrid_lio_node",
                name="hybrid_lio_node",
                output="screen",
                arguments=["--config_file", config_file],
            ),
        ]
    )
