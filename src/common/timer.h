#ifndef ADVENTOFCODE2025_TIMER_H
#define ADVENTOFCODE2025_TIMER_H

#include <chrono>
#include <iostream>

class Timer {
public:
    Timer() {
        running = true;
        start = std::chrono::high_resolution_clock::now();
    }

    void stop() {
        end = std::chrono::high_resolution_clock::now();
        running = false;
    };

    void print () {
        if (running) { stop(); };
        const auto seconds = std::chrono::duration_cast<std::chrono::seconds>(end - start);
        const auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
        const auto us = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
        std::cout << "\n# Execution time # \n\t" << seconds.count() << " s\n\t" << ms.count() << " ms\n\t" << us.count() << " us" << std::endl;
    }

private:
    bool running = false;
    std::chrono::time_point<std::chrono::system_clock> start;
    std::chrono::time_point<std::chrono::system_clock> end;
};

#endif //ADVENTOFCODE2025_TIMER_H