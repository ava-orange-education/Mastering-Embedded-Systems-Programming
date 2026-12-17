#include <iostream>
#include <queue>
#include <vector>

struct Task {
    int id;
    int priority;
    int execution_time;

    bool operator<(const Task &other) const {
        return priority < other.priority; // Higher priority tasks first
    }
};

void execute_task(Task t) {
    std::cout << "Executing Task " << t.id << " (Priority: " << t.priority << ") for " << t.execution_time << " seconds." << std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(t.execution_time));
    std::cout << "Task " << t.id << " completed." << std::endl;
}

int main() {
    std::priority_queue<Task> task_queue;

    task_queue.push({1, 2, 3});
    task_queue.push({2, 1, 2});
    task_queue.push({3, 3, 1});

    while (!task_queue.empty()) {
        Task t = task_queue.top();
        task_queue.pop();
        execute_task(t);
    }

    return 0;
}
