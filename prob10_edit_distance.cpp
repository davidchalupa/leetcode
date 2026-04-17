#include "prob10_edit_distance.h"

#include <string>
#include <vector>
#include <iostream>

int edit_distance(const std::string &str1, const std::string &str2) {
    int n1 = (int) str1.size();
    int n2 = (int) str2.size();

    std::vector<std::vector<int>> distances(n1 + 1, std::vector<int>(n2 + 1, 0));

    for (int i = 1; i < n1 + 1; i++) distances[i][0] = i;
    for (int j = 1; j < n2 + 1; j++) distances[0][j] = j;

    for (int i = 1; i < n1 + 1; i++) {
        for (int j = 1; j < n2 + 1; j++) {
            if (str1[i - 1] == str2[j - 1]) {
                // match
                distances[i][j] = distances[i - 1][j - 1];
            } else {
                // no match
                distances[i][j] = std::min(distances[i - 1][j - 1], distances[i - 1][j]);
                distances[i][j] = std::min(distances[i][j], distances[i][j - 1]);
                distances[i][j]++;
            }
        }
    }

    return distances[n1][n2];
}

void prob10_edit_distance() {
    std::string str1;
    std::string str2;
    std::getline(std::cin, str1);
    std::getline(std::cin, str2);

    std::cout << edit_distance(str1, str2) << std::endl;
}
