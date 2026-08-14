// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from localizer_interfaces:msg/LocalizationState.idl
// generated code does not contain a copyright notice
#include "localizer_interfaces/msg/detail/localization_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
localizer_interfaces__msg__LocalizationState__init(localizer_interfaces__msg__LocalizationState * msg)
{
  if (!msg) {
    return false;
  }
  // state
  return true;
}

void
localizer_interfaces__msg__LocalizationState__fini(localizer_interfaces__msg__LocalizationState * msg)
{
  if (!msg) {
    return;
  }
  // state
}

bool
localizer_interfaces__msg__LocalizationState__are_equal(const localizer_interfaces__msg__LocalizationState * lhs, const localizer_interfaces__msg__LocalizationState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // state
  if (lhs->state != rhs->state) {
    return false;
  }
  return true;
}

bool
localizer_interfaces__msg__LocalizationState__copy(
  const localizer_interfaces__msg__LocalizationState * input,
  localizer_interfaces__msg__LocalizationState * output)
{
  if (!input || !output) {
    return false;
  }
  // state
  output->state = input->state;
  return true;
}

localizer_interfaces__msg__LocalizationState *
localizer_interfaces__msg__LocalizationState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  localizer_interfaces__msg__LocalizationState * msg = (localizer_interfaces__msg__LocalizationState *)allocator.allocate(sizeof(localizer_interfaces__msg__LocalizationState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(localizer_interfaces__msg__LocalizationState));
  bool success = localizer_interfaces__msg__LocalizationState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
localizer_interfaces__msg__LocalizationState__destroy(localizer_interfaces__msg__LocalizationState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    localizer_interfaces__msg__LocalizationState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
localizer_interfaces__msg__LocalizationState__Sequence__init(localizer_interfaces__msg__LocalizationState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  localizer_interfaces__msg__LocalizationState * data = NULL;

  if (size) {
    data = (localizer_interfaces__msg__LocalizationState *)allocator.zero_allocate(size, sizeof(localizer_interfaces__msg__LocalizationState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = localizer_interfaces__msg__LocalizationState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        localizer_interfaces__msg__LocalizationState__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
localizer_interfaces__msg__LocalizationState__Sequence__fini(localizer_interfaces__msg__LocalizationState__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      localizer_interfaces__msg__LocalizationState__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

localizer_interfaces__msg__LocalizationState__Sequence *
localizer_interfaces__msg__LocalizationState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  localizer_interfaces__msg__LocalizationState__Sequence * array = (localizer_interfaces__msg__LocalizationState__Sequence *)allocator.allocate(sizeof(localizer_interfaces__msg__LocalizationState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = localizer_interfaces__msg__LocalizationState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
localizer_interfaces__msg__LocalizationState__Sequence__destroy(localizer_interfaces__msg__LocalizationState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    localizer_interfaces__msg__LocalizationState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
localizer_interfaces__msg__LocalizationState__Sequence__are_equal(const localizer_interfaces__msg__LocalizationState__Sequence * lhs, const localizer_interfaces__msg__LocalizationState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!localizer_interfaces__msg__LocalizationState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
localizer_interfaces__msg__LocalizationState__Sequence__copy(
  const localizer_interfaces__msg__LocalizationState__Sequence * input,
  localizer_interfaces__msg__LocalizationState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(localizer_interfaces__msg__LocalizationState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    localizer_interfaces__msg__LocalizationState * data =
      (localizer_interfaces__msg__LocalizationState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!localizer_interfaces__msg__LocalizationState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          localizer_interfaces__msg__LocalizationState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!localizer_interfaces__msg__LocalizationState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
