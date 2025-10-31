#include "prob02_parentheses.h"

#include <vector>
#include <string>
#include <iostream>

bool check_parentheses(const std::string &s) {
    std::vector<char> stack;

    char to_check;
    for (const auto &c : s) {
        if (c == '(' || c == '[' || c == '{') {
            stack.emplace_back(c);
        } else {
            to_check = stack.back();
            stack.pop_back();
            switch (to_check) {
                case '(':
                    if (c != ')') {
                        return false;
                    }
                    break;
                case '[':
                    if (c != ']') {
                        return false;
                    }
                    break;
                case '{':
                    if (c != '}') {
                        return false;
                    }
                    break;
                default:
                    break;
            }
        }
    }

    return stack.empty();
}

void prob_02_parentheses() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string line;
    if (! std::getline(std::cin, line)) {
        return;
    }

    if (check_parentheses(line)) {
        std::cout << "True" << std::endl;
    } else {
        std::cout << "False" << std::endl;
    }
}
