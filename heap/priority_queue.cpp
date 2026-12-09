#include <iostream>
#include <queue>

int main() {
    std::priority_queue<int> maxHeap;
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;

    for (int value : {10, 30, 20, 5, 40}) {
        maxHeap.push(value);
        minHeap.push(value);
    }

    std::cout << "Max heap top: " << maxHeap.top() << '\n';
    std::cout << "Min heap top: " << minHeap.top() << '\n';
}
