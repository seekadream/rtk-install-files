// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from localizer_interfaces:srv/GetLocalizationStatus.idl
// generated code does not contain a copyright notice

#ifndef LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__STRUCT_HPP_
#define LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Request __attribute__((deprecated))
#else
# define DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Request __declspec(deprecated)
#endif

namespace localizer_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetLocalizationStatus_Request_
{
  using Type = GetLocalizationStatus_Request_<ContainerAllocator>;

  explicit GetLocalizationStatus_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit GetLocalizationStatus_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Request
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Request
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetLocalizationStatus_Request_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetLocalizationStatus_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetLocalizationStatus_Request_

// alias to use template instance with default allocator
using GetLocalizationStatus_Request =
  localizer_interfaces::srv::GetLocalizationStatus_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace localizer_interfaces


#ifndef _WIN32
# define DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Response __attribute__((deprecated))
#else
# define DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Response __declspec(deprecated)
#endif

namespace localizer_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetLocalizationStatus_Response_
{
  using Type = GetLocalizationStatus_Response_<ContainerAllocator>;

  explicit GetLocalizationStatus_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = 0;
    }
  }

  explicit GetLocalizationStatus_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Response
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__localizer_interfaces__srv__GetLocalizationStatus_Response
    std::shared_ptr<localizer_interfaces::srv::GetLocalizationStatus_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetLocalizationStatus_Response_ & other) const
  {
    if (this->state != other.state) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetLocalizationStatus_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetLocalizationStatus_Response_

// alias to use template instance with default allocator
using GetLocalizationStatus_Response =
  localizer_interfaces::srv::GetLocalizationStatus_Response_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
constexpr int8_t GetLocalizationStatus_Response_<ContainerAllocator>::READY;
template<typename ContainerAllocator>
constexpr int8_t GetLocalizationStatus_Response_<ContainerAllocator>::LOCALIZATION_FAILED;
template<typename ContainerAllocator>
constexpr int8_t GetLocalizationStatus_Response_<ContainerAllocator>::LOCALIZING;
template<typename ContainerAllocator>
constexpr int8_t GetLocalizationStatus_Response_<ContainerAllocator>::LOCALIZED;

}  // namespace srv

}  // namespace localizer_interfaces

namespace localizer_interfaces
{

namespace srv
{

struct GetLocalizationStatus
{
  using Request = localizer_interfaces::srv::GetLocalizationStatus_Request;
  using Response = localizer_interfaces::srv::GetLocalizationStatus_Response;
};

}  // namespace srv

}  // namespace localizer_interfaces

#endif  // LOCALIZER_INTERFACES__SRV__DETAIL__GET_LOCALIZATION_STATUS__STRUCT_HPP_
