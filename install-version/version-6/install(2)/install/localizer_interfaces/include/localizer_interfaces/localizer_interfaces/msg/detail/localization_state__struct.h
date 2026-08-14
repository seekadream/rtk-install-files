// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from localizer_interfaces:msg/LocalizationState.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__STRUCT_H_
#define LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'READY'.
/**
  * 准备定位（地图加载中）
 */
enum
{
  localizer_interfaces__msg__LocalizationState__READY = 0
};

/// Constant 'LOCALIZATION_FAILED'.
/**
  * 定位失败（等待初始位姿）
 */
enum
{
  localizer_interfaces__msg__LocalizationState__LOCALIZATION_FAILED = 1
};

/// Constant 'LOCALIZING'.
/**
  * 定位中（正在 ICP 配准）
 */
enum
{
  localizer_interfaces__msg__LocalizationState__LOCALIZING = 2
};

/// Constant 'LOCALIZED'.
/**
  * 定位成功（跟踪中）
 */
enum
{
  localizer_interfaces__msg__LocalizationState__LOCALIZED = 3
};

/// Struct defined in msg/LocalizationState in the package localizer_interfaces.
/**
  * 定位状态消息（用于 Topic 发布）
 */
typedef struct localizer_interfaces__msg__LocalizationState
{
  int8_t state;
} localizer_interfaces__msg__LocalizationState;

// Struct for a sequence of localizer_interfaces__msg__LocalizationState.
typedef struct localizer_interfaces__msg__LocalizationState__Sequence
{
  localizer_interfaces__msg__LocalizationState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} localizer_interfaces__msg__LocalizationState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__STRUCT_H_
