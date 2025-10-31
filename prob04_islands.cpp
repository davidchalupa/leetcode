#include "prob04_islands.h"

#include <vector>
#include <iostream>

void dfs_islands(
    const std::vector<std::vector<bool>> &grid,
    std::vector<std::vector<bool>> &visited,
    int i,
    int j
) {
    int m = grid.size();
    int n = grid[0].size();

    visited[i][j] = true;

    if (i > 0 && grid[i-1][j] && ! visited[i-1][j]) dfs_islands(grid, visited, i-1, j);
    if (i < m - 1 && grid[i+1][j] && ! visited[i+1][j]) dfs_islands(grid, visited, i+1, j);
    if (j > 0 && grid[i][j-1] && ! visited[i][j-1]) dfs_islands(grid, visited, i, j-1);
    if (j < n - 1 && grid[i][j+1] && ! visited[i][j+1]) dfs_islands(grid, visited, i, j+1);
}

int islands(const std::vector<std::vector<bool>> &grid) {
    int m = grid.size();
    int n = grid[0].size();
    std::vector<std::vector<bool>> visited;

    visited.resize(m);
    for (int i = 0; i < m; i++) {
        visited[i].resize(n);
    }

    int islands_count = 0;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] && ! visited[i][j]) {
                islands_count++;
                // DFS from this node to mark the island nodes as visited
                dfs_islands(grid, visited, i, j);
            }
        }
    }

    return islands_count;
}

void prob_04_islands() {
    int m, n;
    std::vector<std::vector<bool>> grid;

    std::cin >> m;
    std::cin >> n;

    grid.resize(m);
    for (int i = 0; i < m; i++) {
        grid[i].resize(n);
    }

    bool value;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            std::cin >> value;
            grid[i][j] = value;
        }
    }

    std::cout << islands(grid) << std::endl;
}
