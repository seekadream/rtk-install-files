import os

import launch
import launch.actions
import launch.events

import launch_ros
import launch_ros.actions
import launch_ros.events

from launch import LaunchDescription
from launch_ros.actions import LifecycleNode
from launch_ros.actions import Node
from launch.conditions import IfCondition
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.substitutions import FindPackageShare

import lifecycle_msgs.msg

from ament_index_python.packages import get_package_share_directory
from launch.substitutions import PathJoinSubstitution


def generate_launch_description():

    ld = launch.LaunchDescription()

    # === 声明可配置参数 ===
    declare_rviz_arg = DeclareLaunchArgument(
        'rviz',
        default_value='false',
        description='是否启动RViz2可视化'
    )

    # === 参数文件（ndt_coarse_registration），优先读取 bringup/config.yaml ===
    bringup_config_path = os.path.join(
        get_package_share_directory('ndt_coarse_registration'), 'param', 'mid360.yaml')

    localization_param_dir = launch.substitutions.LaunchConfiguration(
        'localization_param_dir',
        default=bringup_config_path
    )

    # === 定位生命周期节点 ===
    ndt_coarse_registration = launch_ros.actions.LifecycleNode(
        name='ndt_coarse_registration',
        namespace='',
        package='ndt_coarse_registration',
        executable='ndt_coarse_registration_node',
        parameters=[localization_param_dir],
        output='screen'
    )

    # === 生命周期状态转换 ===
    to_inactive = launch.actions.EmitEvent(
        event=launch_ros.events.lifecycle.ChangeState(
            lifecycle_node_matcher=launch.events.matches_action(ndt_coarse_registration),
            transition_id=lifecycle_msgs.msg.Transition.TRANSITION_CONFIGURE,
        )
    )

    from_unconfigured_to_inactive = launch.actions.RegisterEventHandler(
        launch_ros.event_handlers.OnStateTransition(
            target_lifecycle_node=ndt_coarse_registration,
            goal_state='unconfigured',
            entities=[
                launch.actions.LogInfo(msg="-- Unconfigured --"),
                launch.actions.EmitEvent(event=launch_ros.events.lifecycle.ChangeState(
                    lifecycle_node_matcher=launch.events.matches_action(ndt_coarse_registration),
                    transition_id=lifecycle_msgs.msg.Transition.TRANSITION_CONFIGURE,
                )),
            ],
        )
    )

    from_inactive_to_active = launch.actions.RegisterEventHandler(
        launch_ros.event_handlers.OnStateTransition(
            target_lifecycle_node=ndt_coarse_registration,
            start_state='configuring',
            goal_state='inactive',
            entities=[
                launch.actions.LogInfo(msg="-- Inactive --"),
                launch.actions.EmitEvent(event=launch_ros.events.lifecycle.ChangeState(
                    lifecycle_node_matcher=launch.events.matches_action(ndt_coarse_registration),
                    transition_id=lifecycle_msgs.msg.Transition.TRANSITION_ACTIVATE,
                )),
            ],
        )
    )

    # === RViz2可视化节点 ===
    rviz_node = Node(
        package='rviz2',
        executable='rviz2',
        name='rviz',
        arguments=['-d', PathJoinSubstitution([
            FindPackageShare('ndt_coarse_registration'),
            'rviz', 'localization.rviz'
        ])],
        condition=IfCondition(LaunchConfiguration('rviz')),
        output='screen'
    )

    # === 添加所有actions到LaunchDescription ===
    ld.add_action(declare_rviz_arg)
    ld.add_action(from_unconfigured_to_inactive)
    ld.add_action(from_inactive_to_active)
    ld.add_action(ndt_coarse_registration)
    ld.add_action(to_inactive)
    #ld.add_action(rviz_node)

    return ld

