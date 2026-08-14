// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from localizer_interfaces:msg/LocalizationState.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__STRUCT_HPP_
#define LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__localizer_interfaces__msg__LocalizationState __attribute__((deprecated))
#else
# define DEPRECATED__localizer_interfaces__msg__LocalizationState __declspec(deprecated)
#endif

namespace localizer_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LocalizationState_
{
  using Type = LocalizationState_<ContainerAllocator>;

  explicit LocalizationState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = 0;
    }
  }

  explicit LocalizationState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = 0;
    }
  }

  // field types and members
  using _state_type =
    int8_t;
  _state_type state;

  // setters for named parameter idiom
  Type & set__state(
    const int8_t & _arg)
  {
    this->state = _arg;
    return *this;
  }

  // constant declarations
  static constexpr int8_t READY =
    0;
  static constexpr int8_t LOCALIZATION_FAILED =
    1;
  static constexpr int8_t LOCALIZING =
    2;
  static constexpr int8_t LOCALIZED =
    3;

  // pointer types
  using RawPtr =
    localizer_interfaces::msg::LocalizationState_<ContainerAllocator> *;
  using ConstRawPtr =
    const localizer_interfaces::msg::LocalizationState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      localizer_interfaces::msg::LocalizationState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      localizer_interfaces::msg::LocalizationState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__localizer_interfaces__msg__LocalizationState
    std::shared_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__localizer_interfaces__msg__LocalizationState
    std::shared_ptr<localizer_interfaces::msg::LocalizationState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocalizationState_ & other) const
  {
    if (this->state != other.state) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocalizationState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocalizationState_

// alias to use template instance with default allocator
using LocalizationState =
  localizer_interfaces::msg::LocalizationState_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
constexpr int8_t LocalizationState_<ContainerAllocator>::READY;
template<typename ContainerAllocator>
constexpr int8_t LocalizationState_<ContainerAllocator>::LOCALIZATION_FAILED;
template<typename ContainerAllocator>
constexpr int8_t LocalizationState_<ContainerAllocator>::LOCALIZING;
template<typename ContainerAllocator>
constexpr int8_t LocalizationState_<ContainerAllocator>::LOCALIZED;

}  // namespace msg

}  // namespace localizer_interfaces

#endif  // LOCALIZER_INTERFACES__MSG__DETAIL__LOCALIZATION_STATE__STRUCT_HPP_
