import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    config = os.path.join(
        get_package_share_directory('scancontext'),
        'config',
        'rel_matcher_node.yaml'
    )

    return LaunchDescription([
        Node(
            package='scancontext',
            executable='rel_matcher_node',
            name='rel_matcher_node',
            output='screen',
            parameters=[config],
        )
    ])
