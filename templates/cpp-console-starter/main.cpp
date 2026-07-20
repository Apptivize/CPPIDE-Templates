#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>

/**
 * Project: ${PROJECT_NAME}
 * C++ Standard: C++17
 * Author: ${AUTHOR}
 */

struct Task {
    int id;
    std::string title;
    bool completed;
};

int main() {
    std::cout << "🚀 Welcome to " << "${PROJECT_NAME}" << " (C++17 Console)\n";
    std::cout << "================================================" << std::endl;

    std::vector<Task> tasks = {
        {1, "Initialize CPPIDE project", true},
        {2, "Explore STL vectors and lambdas", true},
        {3, "Build and conquer C++ code", false}
    };

    // Modern C++ Range-Based Loop & Lambda
    std::cout << "\n📋 Task List Status:\n";
    for (const auto& task : tasks) {
        std::cout << " [" << (task.completed ? "✓" : " ") << "] #" 
                  << task.id << ": " << task.title << "\n";
    }

    // Modern C++ algorithm with lambda expression
    int doneCount = std::count_if(tasks.begin(), tasks.end(), [](const Task& t) {
        return t.completed;
    });

    std::cout << "\nCompletion Rate: " << doneCount << "/" << tasks.size() 
              << " tasks done." << std::endl;

    return 0;
}
