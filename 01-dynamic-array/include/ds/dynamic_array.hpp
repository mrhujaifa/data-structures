#pragma once

#include <cstddef>
#include <memory>
#include <stdexcept>
#include <type_traits>
#include <utility>

namespace ds {

// Reference implementation. T must be default constructible.
template <typename T>
class DynamicArray {
public:
    DynamicArray() = default;

    DynamicArray(const DynamicArray& other)
        : data_(other.capacity_ ? std::make_unique<T[]>(other.capacity_) : nullptr),
          size_(other.size_),
          capacity_(other.capacity_) {
        for (std::size_t i = 0; i < size_; ++i) data_[i] = other.data_[i];
    }

    DynamicArray(DynamicArray&& other) noexcept { swap(other); }

    // Copy-and-swap: handles copy and move assignment, safe on self-assignment.
    DynamicArray& operator=(DynamicArray other) noexcept {
        swap(other);
        return *this;
    }

    ~DynamicArray() = default;

    // Taken by value, so push_back(a.at(0)) stays valid during reallocation.
    void push_back(T value) {
        if (size_ == capacity_) grow();
        data_[size_] = std::move(value);
        ++size_;
    }

    void pop_back() {
        if (empty()) throw std::out_of_range("pop_back on empty array");
        data_[size_ - 1] = T{};
        --size_;
    }

    T& at(std::size_t index) {
        check(index);
        return data_[index];
    }

    const T& at(std::size_t index) const {
        check(index);
        return data_[index];
    }

    std::size_t size() const noexcept { return size_; }
    std::size_t capacity() const noexcept { return capacity_; }
    bool empty() const noexcept { return size_ == 0; }

    void swap(DynamicArray& other) noexcept {
        data_.swap(other.data_);
        std::swap(size_, other.size_);
        std::swap(capacity_, other.capacity_);
    }

private:
    void check(std::size_t index) const {
        if (index >= size_) throw std::out_of_range("index out of range");
    }

    // Doubling gives amortized O(1) push_back.
    void grow() {
        const std::size_t next = capacity_ == 0 ? 1 : capacity_ * 2;
        auto fresh = std::make_unique<T[]>(next);
        for (std::size_t i = 0; i < size_; ++i) {
            if constexpr (std::is_nothrow_move_assignable_v<T>) {
                fresh[i] = std::move(data_[i]);
            } else {
                fresh[i] = data_[i];  // keeps the old array intact if a copy throws
            }
        }
        data_ = std::move(fresh);
        capacity_ = next;
    }

    std::unique_ptr<T[]> data_;
    std::size_t size_ = 0;
    std::size_t capacity_ = 0;
};

}  // namespace ds
