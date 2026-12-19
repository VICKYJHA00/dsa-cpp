#include <iostream>
#include <iterator>
#include <cassert>

// The input is sorted in ascending order. Both endpoints are inclusive.
bool binarySearch(const int *arr, int first, int last, int target) {
    if (first > last) return false;
    const int mid = first + (last - first) / 2;
    if (arr[mid] == target) return true;
    if (arr[mid] < target) return binarySearch(arr, mid + 1, last, target);
    return binarySearch(arr, first, mid - 1, target);
}

template <std::size_t N>
bool contains(const int (&values)[N], int target) {
    return binarySearch(values, 0, static_cast<int>(N) - 1, target);
}

int main() {
    const int values[] = {1, 2, 3, 4, 5};
    assert(contains(values, 1));
    assert(contains(values, 5));
    assert(!contains(values, 0));
    assert(!contains(values, 6));
    assert(!binarySearch(values, 0, -1, 3));
    std::cout << (contains(values, 3) ? "present" : "not present");
}
