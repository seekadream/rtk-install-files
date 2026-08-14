import launch
import launch_ros.actions
from launch.substitutions import PathJoinSubstitution
from launch_ros.substitutions import FindPackageShare


def generate_launch_description():
    rviz_cfg = PathJoinSubstitution(
        [FindPackageShare("localizer_fast_vgicp"), "rviz", "localizer.rviz"]
    )
    localizer_config_path = PathJoinSubstitution(
        [FindPackageShare("localizer_fast_vgicp"), "config", "localizer.yaml"]
    )


    return launch.LaunchDescription(
        [

            launch_ros.actions.Node(
                package="localizer_fast_vgicp",
                executable="localizer_node",
                name="localizer_node",
                output="screen",
                parameters=[
                    localizer_config_path,
                    {"use_sim_time": False}
                ],
            ),
            launch_ros.actions.Node(
                package="localizer_fast_vgicp",
                executable="auto_reloc_node",
                name="auto_reloc_node",
                output="screen",
                parameters=[
                    PathJoinSubstitution(
                        [FindPackageShare("localizer_fast_vgicp"), "config", "auto_reloc.yaml"]
                    ),
                    {"use_sim_time": False}
                ],
            ),
            launch_ros.actions.Node(
                package="rviz2",
                namespace="localizer",
                executable="rviz2",
                name="rviz2",
                output="screen",
                parameters=[{"use_sim_time": True}],
                arguments=["-d", rviz_cfg.perform(launch.LaunchContext())],
            )
        ]
    )
