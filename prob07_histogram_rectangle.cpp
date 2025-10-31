#include "prob07_histogram_rectangle.h"

#include <vector>
#include <iostream>

long long largest_rectangle_in_histogram(const std::vector<long long> &heights) {
    std::vector<int> stack = {};

    int i = 0;
    long long max_area = 0;
    while (i < static_cast<int>(heights.size())) {
        if (stack.empty() || heights[stack.back()] <= heights[i]) {
            // if we have a higher bar than previously or an empty stack, we just add
            stack.emplace_back(i);
            i++;
        }
        else {
            // lowest bar index is at the top of the stack
            int lowest_bar_index = stack.back();
            stack.pop_back();

            // right index is just at i - 1
            int right = i - 1;
            // left index is at the top of our stack (or n/a)
            int left;
            if (stack.empty()) {
                left = -1;
            }
            else {
                left = stack.back();
            }

            long long area = heights[lowest_bar_index] * (right - left);

            if (max_area < area) {
                max_area = area;
            }
        }
    }

//    for (const auto i : stack) {
//        printf("%d ", i);
//    }
//    printf("\n");

    while (! stack.empty()) {
        // lowest bar index is at the top of the stack
        int lowest_bar_index = stack.back();
        stack.pop_back();

        // the width is determined by a peek into another element in the stack (or is just from the start, if
        // stack now empty)
        int width;
        if (stack.empty()) {
            width = i;
        }
        else {
            width = i - stack.back() - 1;
        }

        long long area = heights[lowest_bar_index] * width;

        if (max_area < area) {
            max_area = area;
        }
    }

    return max_area;
}

void prob_07_histogram_rectangle() {
    long long n;
    std::vector<long long> heights;

    std::cin >> n;

    heights.reserve(n);

    long long value;
    for (long long i = 0; i < n; i++) {
        std::cin >> value;
        heights.emplace_back(value);
    }

    long long area = largest_rectangle_in_histogram(heights);

    std::cout << area << std::endl;
}
