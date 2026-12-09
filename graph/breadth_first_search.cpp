#include <iostream>
#include <queue>
#include <vector>

int main() {
    int vertices = 6;
    std::vector<std::vector<int>> graph(vertices);

    graph[0] = {1, 2};
    graph[1] = {0, 3, 4};
    graph[2] = {0, 4};
    graph[3] = {1, 5};
    graph[4] = {1, 2, 5};
    graph[5] = {3, 4};

    std::vector<bool> visited(vertices, false);
    std::queue<int> pending;
    pending.push(0);
    visited[0] = true;

    std::cout << "BFS: ";
    while (!pending.empty()) {
        int vertex = pending.front();
        pending.pop();
        std::cout << vertex << ' ';

        for (int neighbor : graph[vertex]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                pending.push(neighbor);
            }
        }
    }
    std::cout << '\n';
}
