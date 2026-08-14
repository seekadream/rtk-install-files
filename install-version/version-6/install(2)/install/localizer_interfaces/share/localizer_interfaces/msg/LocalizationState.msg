# 定位状态消息（用于 Topic 发布）
int8 READY=0                # 准备定位（地图加载中）
int8 LOCALIZATION_FAILED=1  # 定位失败（等待初始位姿）
int8 LOCALIZING=2           # 定位中（正在 ICP 配准）
int8 LOCALIZED=3            # 定位成功（跟踪中）

int8 state
