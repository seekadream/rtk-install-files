// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from localizer_interfaces:srv/GetLocalizationStatus.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__TRAITS_HPP_
#define LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "localizer_interfaces/srv/detail/get_localization_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace localizer_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetLocalizationStatus_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetLocalizationStatus_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetLocalizationStatus_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace localizer_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use localizer_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const localizer_interfaces::srv::GetLocalizationStatus_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  localizer_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use localizer_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const localizer_interfaces::srv::GetLocalizationStatus_Request & msg)
{
  return localizer_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<localizer_interfaces::srv::GetLocalizationStatus_Request>()
{
  return "localizer_interfaces::srv::GetLocalizationStatus_Request";
}

template<>
inline const char * name<localizer_interfaces::srv::GetLocalizationStatus_Request>()
{
  return "localizer_interfaces/srv/GetLocalizationStatus_Request";
}

template<>
struct has_fixed_size<localizer_interfaces::srv::GetLocalizationStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<localizer_interfaces::srv::GetLocalizationStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<localizer_interfaces::srv::GetLocalizationStatus_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace localizer_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetLocalizationStatus_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetLocalizationStatus_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetLocalizationStatus_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace localizer_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use localizer_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const localizer_interfaces::srv::GetLocalizationStatus_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  localizer_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use localizer_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const localizer_interfaces::srv::GetLocalizationStatus_Response & msg)
{
  return localizer_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<localizer_interfaces::srv::GetLocalizationStatus_Response>()
{
  return "localizer_interfaces::srv::GetLocalizationStatus_Response";
}

template<>
inline const char * name<localizer_interfaces::srv::GetLocalizationStatus_Response>()
{
  return "localizer_interfaces/srv/GetLocalizationStatus_Response";
}

template<>
struct has_fixed_size<localizer_interfaces::srv::GetLocalizationStatus_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<localizer_interfaces::srv::GetLocalizationStatus_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<localizer_interfaces::srv::GetLocalizationStatus_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<localizer_interfaces::srv::GetLocalizationStatus>()
{
  return "localizer_interfaces::srv::GetLocalizationStatus";
}

template<>
inline const char * name<localizer_interfaces::srv::GetLocalizationStatus>()
{
  return "localizer_interfaces/srv/GetLocalizationStatus";
}

template<>
struct has_fixed_size<localizer_interfaces::srv::GetLocalizationStatus>
  : std::integral_constant<
    bool,
    has_fixed_size<localizer_interfaces::srv::GetLocalizationStatus_Request>::value &&
    has_fixed_size<localizer_interfaces::srv::GetLocalizationStatus_Response>::value
  >
{
};

template<>
struct has_bounded_size<localizer_interfaces::srv::GetLocalizationStatus>
  : std::integral_constant<
    bool,
    has_bounded_size<localizer_interfaces::srv::GetLocalizationStatus_Request>::value &&
    has_bounded_size<localizer_interfaces::srv::GetLocalizationStatus_Response>::value
  >
{
};

template<>
struct is_service<localizer_interfaces::srv::GetLocalizationStatus>
  : std::true_type
{
};

template<>
struct is_service_request<localizer_interfaces::srv::GetLocalizationStatus_Request>
  : std::true_type
{
};

template<>
struct is_service_response<localizer_interfaces::srv::GetLocalizationStatus_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__TRAITS_HPP_
