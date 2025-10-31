#include "prob01_water.h"

#include <vector>
#include <iostream>

long long max_area(const std::vector<long long> &heights) {
    long long current_max = 0;

    long long left = 0;
    long long right = heights.size() - 1;

    long long distance, min, current_value;
    while (left < right) {
        distance = right - left;
        min = std::min(heights[left], heights[right]);

        current_value = distance * min;
        if (current_max < current_value) {
            current_max = current_value;
        }

        if (heights[left] > heights[right]) {
            right--;
        } else {
            left++;
        }
    }

    return current_max;
}

void prob_01_water() {
    long long n;
    std::vector<long long> heights;

    std::cin >> n;

    heights.reserve(n);

    long long value;
    for (long long i = 0; i < n; i++) {
        std::cin >> value;
        heights.emplace_back(value);
    }

    long long area = max_area(heights);

    std::cout << area << std::endl;
}
