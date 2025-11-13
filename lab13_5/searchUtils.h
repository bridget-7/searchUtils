#include <vector>

// --- Linear search ---
// Returns the index of key in arr, or -1 if not found.
// comparisons will contain the number of element comparisons made.

int linearSearch(std::vector<int>& arr, int key, int& comparisons) {
    comparisons = 0;
    for (size_t i = 0; i < arr.size(); ++i) {
        comparisons++;
        if (arr[i] == key)
            return static_cast<int>(i);
    }
    return -1; // not found
}

// --- Iterative binary search ---
// Returns the index of key in arr, or -1 if not found.
// comparisons will contain the number of element comparisons made.
// arr must be sorted in non-decreasing order.

int binarySearch(const std::vector<int>& arr, int key, int& comparisons) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;
    comparisons = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        comparisons++;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1; // not found
}

// --- Generate sorted vector ---
// Returns a vector of n integers sorted in non-decreasing order.
// The numbers are consecutive starting from 1.

std::vector<int> generateSortedVector(int n) {
    std::vector<int> result;
    result.reserve(n);
    for (int i = 1; i <= n; ++i) {
        result.push_back(i);
    }
    return result;
}
#pragma once
