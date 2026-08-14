#include <pcl/filters/passthrough.h>

#include <nav_msgs/msg/occupancy_grid.hpp>
#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/bool.hpp>

#include <string>

namespace pcd2pgm
{
class PCLFiltersNode : public rclcpp::Node
{
private:
  // PCD加载与滤波参数
  float thre_z_min_;
  float thre_z_max_;
  float thre_radius_;
  bool flag_pass_through_;
  float map_resolution_;
  int thres_point_count_;

  // 输入路径参数
  std::string pcd_file_;
  std::string file_directory_;
  std::string file_name_;

  // 触发与输出参数
  std::string trigger_topic_;
  std::string output_pgm_path_;
  std::string output_yaml_path_;

  // GNSS对齐参数
  bool enable_gnss_align_;
  std::string transform_params_file_;
  std::string output_gnss_yaml_path_;

  // 状态
  bool already_done_ = false;

  std::shared_ptr<pcl::PointCloud<pcl::PointXYZ>> pcd_cloud;
  pcl::PointCloud<pcl::PointXYZ>::Ptr cloud_after_PassThrough_;
  pcl::PointCloud<pcl::PointXYZ>::Ptr cloud_after_Radius_;
  nav_msgs::msg::OccupancyGrid map_msg_;

  rclcpp::Subscription<std_msgs::msg::Bool>::SharedPtr trigger_sub_;

  void declareParameters();
  void getParameters();

  void triggerCallback(const std_msgs::msg::Bool::SharedPtr msg);

  // 完整转换流程：加载PCD → 滤波 → 栅格化 → 保存PGM/YAML
  bool doConvertAndSave();

  bool loadPcd();

  void passThroughFilter(const double & thre_low, const double & thre_high, const bool & flag_in);

  void radiusOutlierFilter(
    const pcl::PointCloud<pcl::PointXYZ>::Ptr & pcd_cloud0, const double & radius,
    const int & thre_count);

  bool buildOccupancyGrid(
    const pcl::PointCloud<pcl::PointXYZ>::Ptr cloud, nav_msgs::msg::OccupancyGrid & msg);

  bool savePgm(const nav_msgs::msg::OccupancyGrid & msg, const std::string & pgm_path);

  bool saveMapYaml(
    const nav_msgs::msg::OccupancyGrid & msg, const std::string & pgm_path,
    const std::string & yaml_path);

  // 读取SLAM->GNSS变换参数 (R 2x2, t 2维, position_rotation_angle_deg)
  bool loadTransformParams(
    const std::string & params_file, double R[2][2], double t[2], double & angle_rad);

  // 生成已对齐到GNSS坐标系的map.yaml
  bool saveGnssAlignedYaml(
    const nav_msgs::msg::OccupancyGrid & msg, const std::string & pgm_path,
    const std::string & yaml_path);

public:
  explicit PCLFiltersNode(const rclcpp::NodeOptions & options);
  ~PCLFiltersNode();
};
}  // namespace pcd2pgm
