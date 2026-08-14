// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from localizer_interfaces:srv/GetLocalizationStatus.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__STRUCT_H_
#define LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetLocalizationStatus in the package localizer_interfaces.
typedef struct localizer_interfaces__srv__GetLocalizationStatus_Request
{
  uint8_t structure_needs_at_least_one_member;
} localizer_interfaces__srv__GetLocalizationStatus_Request;

// Struct for a sequence of localizer_interfaces__srv__GetLocalizationStatus_Request.
typedef struct localizer_interfaces__srv__GetLocalizationStatus_Request__Sequence
{
  localizer_interfaces__srv__GetLocalizationStatus_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} localizer_interfaces__srv__GetLocalizationStatus_Request__Sequence;


// Constants defined in the message

/// Constant 'READY'.
/**
  * 准备定位
 */
enum
{
  localizer_interfaces__srv__GetLocalizationStatus_Response__READY = 0
};

/// Constant 'LOCALIZATION_FAILED'.
/**
  * 定位失败
 */
enum
{
  localizer_interfaces__srv__GetLocalizationStatus_Response__LOCALIZATION_FAILED = 1
};

/// Constant 'LOCALIZING'.
/**
  * 定位中
 */
enum
{
  localizer_interfaces__srv__GetLocalizationStatus_Response__LOCALIZING = 2
};

/// Constant 'LOCALIZED'.
/**
  * 定位成功
 */
enum
{
  localizer_interfaces__srv__GetLocalizationStatus_Response__LOCALIZED = 3
};

/// Struct defined in srv/GetLocalizationStatus in the package localizer_interfaces.
typedef struct localizer_interfaces__srv__GetLocalizationStatus_Response
{
  int8_t state;
} localizer_interfaces__srv__GetLocalizationStatus_Response;

// Struct for a sequence of localizer_interfaces__srv__GetLocalizationStatus_Response.
typedef struct localizer_interfaces__srv__GetLocalizationStatus_Response__Sequence
{
  localizer_interfaces__srv__GetLocalizationStatus_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} localizer_interfaces__srv__GetLocalizationStatus_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__STRUCT_H_
