#include <iostream>
#include <queue>
#include <thread>
#include <chrono>

struct Task {
    int id;
    int execution_time;
};

void execute_task(Task &t, int quantum) {
    if (t.execution_time > quantum) {
        std::cout << "Executing Task " << t.id << " for " << quantum << " seconds." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(quantum));
        t.execution_time -= quantum;
    } else {
        std::cout << "Executing Task " << t.id << " for " << t.execution_time << " seconds." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(t.execution_time));
        t.execution_time = 0;
        std::cout << "Task " << t.id << " completed." << std::endl;
    }
}

int main() {
    std::queue<Task> task_queue;
    task_queue.push({1, 5});
    task_queue.push({2, 3});
    task_queue.push({3, 6});

    int quantum = 2;

    while (!task_queue.empty()) {
        Task t = task_queue.front();
        task_queue.pop();

        execute_task(t, quantum);

        if (t.execution_time > 0) {
            task_queue.push(t);
        }
    }

    return 0;
}
