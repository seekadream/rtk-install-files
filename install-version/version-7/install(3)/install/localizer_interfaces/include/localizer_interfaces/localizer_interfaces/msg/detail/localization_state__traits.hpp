// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from localizer_interfaces:msg/LocalizationState.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__TRAITS_HPP_
#define LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "localizer_interfaces/msg/detail/localization_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace localizer_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const LocalizationState & msg,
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
  const LocalizationState & msg,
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

inline std::string to_yaml(const LocalizationState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace localizer_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use localizer_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const localizer_interfaces::msg::LocalizationState & msg,
  std::ostream & out, size_t indentation = 0)
{
  localizer_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use localizer_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const localizer_interfaces::msg::LocalizationState & msg)
{
  return localizer_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<localizer_interfaces::msg::LocalizationState>()
{
  return "localizer_interfaces::msg::LocalizationState";
}

template<>
inline const char * name<localizer_interfaces::msg::LocalizationState>()
{
  return "localizer_interfaces/msg/LocalizationState";
}

template<>
struct has_fixed_size<localizer_interfaces::msg::LocalizationState>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<localizer_interfaces::msg::LocalizationState>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<localizer_interfaces::msg::LocalizationState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__TRAITS_HPP_
