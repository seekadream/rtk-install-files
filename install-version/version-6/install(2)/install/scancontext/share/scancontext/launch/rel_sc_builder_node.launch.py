import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    config = os.path.join(
        get_package_share_directory('scancontext'),
        'config',
        'rel_sc_builder_node.yaml'
    )

    return LaunchDescription([
        Node(
            package='scancontext',
            executable='rel_sc_builder_node',
            name='rel_sc_builder_node',
            output='screen',
            parameters=[config],
        )
    ])
