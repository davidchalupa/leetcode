#include "prob08_knapsack.h"

#include <vector>
#include <iostream>

long long solve_01_knapsack(
    long long n,
    const std::vector<long long> &values,
    const std::vector<long long> &weights,
    long long capacity
) {
    std::vector<std::vector<long long>> assignment(n + 1, std::vector<long long>(capacity + 1, 0));

    for (int item = 0; item < n; item++) {
        for (int cap = 1; cap <= capacity; cap++) {
            long long value = values[item];
            long long weight = weights[item];
            if (cap - weight >= 0) {
                // decision: taking the item or not taking the item?
                assignment[item + 1][cap] = std::max(
                    assignment[item][cap - weight] + value,
                    assignment[item][cap]
                );
            } else {
                // not taking the item - too heavy
                assignment[item + 1][cap] = assignment[item][cap];
            }
        }
    }

    return assignment[n][capacity];
}

long long solve_unbounded_knapsack(
    long long n,
    const std::vector<long long> &values,
    const std::vector<long long> &weights,
    long long capacity
) {
    std::vector<std::vector<long long>> assignment(n + 1, std::vector<long long>(capacity + 1, 0));

    for (int item = 0; item < n; item++) {
        for (int cap = 1; cap <= capacity; cap++) {
            long long value = values[item];
            long long weight = weights[item];
            if (cap - weight >= 0) {
                // if we take this item, we look at current row, ensuring that we can take it again
                assignment[item + 1][cap] = std::max(
                    assignment[item + 1][cap - weight] + value,
                    assignment[item][cap]
                );
            } else {
                // item too heavy
                assignment[item + 1][cap] = assignment[item][cap];
            }
        }
    }

    return assignment[n][capacity];
}

void prob_08_knapsack() {
    long long n;
    std::vector<long long> values;
    std::vector<long long> weights;
    long long capacity;

    std::cin >> n;

    values.reserve(n);
    weights.reserve(n);

    long long value;
    for (long long i = 0; i < n; i++) {
        std::cin >> value;
        values.emplace_back(value);
    }
    long long weight;
    for (long long i = 0; i < n; i++) {
        std::cin >> weight;
        weights.emplace_back(weight);
    }

    std::cin >> capacity;

    long long result_01 = solve_01_knapsack(n, values, weights, capacity);
    long long result_unb = solve_unbounded_knapsack(n, values, weights, capacity);

    std::cout << result_01 << " " << result_unb << std::endl;
}
