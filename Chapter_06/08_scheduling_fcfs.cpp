#include <iostream>
#include <queue>
#include <thread>
#include <chrono>

struct Task {
    int id;
    int execution_time;
};

void execute_task(Task t) {
    std::cout << "Executing Task " << t.id << " for " << t.execution_time << " seconds." << std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(t.execution_time));
    std::cout << "Task " << t.id << " completed." << std::endl;
}

int main() {
    std::queue<Task> task_queue;

    // Adding tasks to the queue
    task_queue.push({1, 3});
    task_queue.push({2, 2});
    task_queue.push({3, 1});

    // Execute tasks in FCFS order
    while (!task_queue.empty()) {
        Task t = task_queue.front();
        task_queue.pop();
        execute_task(t);
    }

    return 0;
}
