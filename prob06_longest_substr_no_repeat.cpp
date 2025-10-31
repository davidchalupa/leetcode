#include "prob06_longest_substr_no_repeat.h"

#include <string>
#include <unordered_map>
#include <iostream>

int longest_substr_no_repeat(const std::string &str) {
    std::unordered_map<char, int> seen;
    int max_length = 0;
    int start = 0;

    for (int end = 0; end < str.size(); end++) {
        if (seen.find(str[end]) == seen.end()) {
            seen[str[end]] = 1;
        } else {
            seen[str[end]]++;
        }
        while (seen[str[end]] > 1) {
            seen[str[start]]--;
            start++;
        }

         max_length = std::max(max_length, end - start + 1);
    }

    return max_length;
}

void prob_06_longest_substr_no_repeat() {
    std::string line;
    std::getline(std::cin, line);

    std::cout << longest_substr_no_repeat(line) << std::endl;
}
