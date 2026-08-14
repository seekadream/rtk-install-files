import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node
import launch

################### 用户可配置参数（ROS2）开始 ###################
xfer_format   = 0     # 点云格式: 0-PointCloud2(PointXYZRTL), 1-Livox自定义格式
multi_topic   = 0     # 多雷达话题: 0-所有雷达共用同一话题, 1-每个雷达独立话题
data_src      = 0     # 数据来源: 0-雷达实时数据, 其他值无效
publish_freq  = 10.0  # 点云发布频率(Hz), 建议值: 5.0, 10.0, 20.0, 50.0, 最大100.0
output_type   = 0     # 输出类型（保持默认0即可）
frame_id      = 'livox_frame'             # 点云坐标系名称
lvx_file_path = '/home/livox/livox_test.lvx'   # LVX离线文件路径（仅data_src非0时有效）
cmdline_bd_code = 'livox0000000001'       # 命令行绑定码（通常无需修改）

cur_path = os.path.split(os.path.realpath(__file__))[0] + '/'
cur_config_path = cur_path + '../config'
user_config_path = os.path.join(cur_config_path, 'MID360s_config.json')
################### 用户可配置参数（ROS2）结束 #####################

livox_ros2_params = [
    {"xfer_format": xfer_format},
    {"multi_topic": multi_topic},
    {"data_src": data_src},
    {"publish_freq": publish_freq},
    {"output_data_type": output_type},
    {"frame_id": frame_id},
    {"lvx_file_path": lvx_file_path},
    {"user_config_path": user_config_path},
    {"cmdline_input_bd_code": cmdline_bd_code}
]


def generate_launch_description():
    livox_driver = Node(
        package='livox_ros_driver2',
        executable='livox_ros_driver2_node',
        name='livox_lidar_publisher',
        output='screen',
        parameters=livox_ros2_params
        )

    return LaunchDescription([
        livox_driver,
        # launch.actions.RegisterEventHandler(
        #     event_handler=launch.event_handlers.OnProcessExit(
        #         target_action=livox_rviz,
        #         on_exit=[
        #             launch.actions.EmitEvent(event=launch.events.Shutdown()),
        #         ]
        #     )
        # )
    ])
