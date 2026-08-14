// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from localizer_interfaces:msg/LocalizationState.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__BUILDER_HPP_
#define LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "localizer_interfaces/msg/detail/localization_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace localizer_interfaces
{

namespace msg
{

namespace builder
{

class Init_LocalizationState_state
{
public:
  Init_LocalizationState_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::localizer_interfaces::msg::LocalizationState state(::localizer_interfaces::msg::LocalizationState::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::localizer_interfaces::msg::LocalizationState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::localizer_interfaces::msg::LocalizationState>()
{
  return localizer_interfaces::msg::builder::Init_LocalizationState_state();
}

}  // namespace localizer_interfaces

#endif  // LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__BUILDER_HPP_
