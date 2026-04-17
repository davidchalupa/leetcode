#include "prob09_longest_common_sub.h"

#include <string>
#include <vector>
#include <iostream>

int longest_common_subsequence(const std::string &str1, const std::string &str2) {
    int n1 = (int) str1.size();
    int n2 = (int) str2.size();

    std::vector<std::vector<int>> longest(n1 + 1, std::vector<int>(n2 + 1, 0));

    for (int i = 1; i < n1 + 1; i++) {
        for (int j = 1; j < n2 + 1; j++) {
            // careful - we need to compare index - 1 (i, j are 1-indexed)
            if (str1[i - 1] == str2[j - 1]) {
                // we have a match, we increase from the previously found length
                longest[i][j] = longest[i - 1][j - 1] + 1;
            } else {
                // we do not have a match, we just take the maximum of the two previous candidate
                // substrings
                longest[i][j] = std::max(longest[i - 1][j], longest[i][j - 1]);
            }
        }
    }

    return longest[n1][n2];
}

void prob09_longest_common_sub() {
    std::string str1;
    std::string str2;
    std::getline(std::cin, str1);
    std::getline(std::cin, str2);

    std::cout << longest_common_subsequence(str1, str2) << std::endl;
}
