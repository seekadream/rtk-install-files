// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from localizer_interfaces:srv/GetLocalizationStatus.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__BUILDER_HPP_
#define LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "localizer_interfaces/srv/detail/get_localization_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace localizer_interfaces
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::localizer_interfaces::srv::GetLocalizationStatus_Request>()
{
  return ::localizer_interfaces::srv::GetLocalizationStatus_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace localizer_interfaces


namespace localizer_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetLocalizationStatus_Response_state
{
public:
  Init_GetLocalizationStatus_Response_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::localizer_interfaces::srv::GetLocalizationStatus_Response state(::localizer_interfaces::srv::GetLocalizationStatus_Response::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::localizer_interfaces::srv::GetLocalizationStatus_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::localizer_interfaces::srv::GetLocalizationStatus_Response>()
{
  return localizer_interfaces::srv::builder::Init_GetLocalizationStatus_Response_state();
}

}  // namespace localizer_interfaces

#endif  // LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__BUILDER_HPP_
