#include "prob03_kth_largest.h"

#include <vector>
#include <iostream>

#include <queue>
#include <functional>


int kth_largest(const std::vector<int> &nums, int k) {
    auto nums_copy = nums;
    std::make_heap(nums_copy.begin(), nums_copy.end());

    int current_largest;
    for (int i = 0; i < k; i++) {
        std::pop_heap(nums_copy.begin(), nums_copy.end());
        current_largest = nums_copy.back();
        nums_copy.pop_back();
    }

    return current_largest;
}

int kth_largest_2(const std::vector<int> &nums, int k) {
    std::priority_queue<
        int,
        std::vector<int>,
        std::greater<int>
    > min_heap;

    for (const int value : nums) {
        if (min_heap.size() < k) {
            min_heap.push(value);
        } else {
            min_heap.pop();
            min_heap.push(value);
        }
    }

    return min_heap.top();
}

void prob_03_kth_largest() {
    int n;
    std::vector<int> nums;

    nums.reserve(n);

    std::cin >> n;

    long long value;
    for (int i = 0; i < n; i++) {
        std::cin >> value;
        nums.emplace_back(value);
    }

    int k;
    std::cin >> k;

    std::cout << kth_largest_2(nums, k) << std::endl;
}
