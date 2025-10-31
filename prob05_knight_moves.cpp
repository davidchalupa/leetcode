#include "prob05_knight_moves.h"

#include <tuple>
#include <queue>
#include <set>
#include <iostream>

int knight_moves(int x, int y) {
    auto directions = {
        std::make_tuple(-2, -1),
        std::make_tuple(-2, 1),
        std::make_tuple(-1, -2),
        std::make_tuple(-1, 2),
        std::make_tuple(2, -1),
        std::make_tuple(2, 1),
        std::make_tuple(1, -2),
        std::make_tuple(1, 2)
    };

    std::queue<std::tuple<int, int, int>> q;
    std::set<std::tuple<int, int>> visited;

    q.push(std::make_tuple(0, 0, 0));
    visited.insert(std::make_tuple(0, 0));

    while (! q.empty()) {
         auto current = q.front();
         q.pop();

         auto pos_x = std::get<0>(current);
         auto pos_y = std::get<1>(current);
         auto moves = std::get<2>(current);

         if (pos_x == x && pos_y == y) {
             return moves;
         }

         for (const auto direction : directions) {
             auto cand_x = pos_x + std::get<0>(direction);
             auto cand_y = pos_y + std::get<1>(direction);

             auto cand = std::make_tuple(cand_x, cand_y);
             if (visited.find(cand) == visited.end()) {
                 q.push(std::make_tuple(cand_x, cand_y, moves + 1));
                 visited.insert(cand);
             }
         }
    }

    return -1;
}

void prob_05_knight_moves() {
    int x, y;

    std::cin >> x;
    std::cin >> y;

    std::cout << knight_moves(x, y) << std::endl;
}
