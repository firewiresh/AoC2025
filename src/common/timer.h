#ifndef ADVENTOFCODE2025_TIMER_H
#define ADVENTOFCODE2025_TIMER_H

#include <chrono>
#include <iostream>
#include <string>
#include <map>
#include <unordered_map>

class Timer {
public:
    explicit Timer(const int iter = 1) : iterations(iter) {
        running = true;
        start = std::chrono::high_resolution_clock::now();
    }

    void stop() {
        end = std::chrono::high_resolution_clock::now();
        running = false;
    };

    void add_point(const std::string &name) {
        points[name] = std::chrono::high_resolution_clock::now();
    }

    void print () {
        if (running) { stop(); };

        std::cout << "\n# Execution time # \n";
        for (const auto &[name, time] : points) {
            std::cout << "\t" << name << ": " << std::chrono::duration_cast<std::chrono::milliseconds>(time - start).count() << " ms | " << std::chrono::duration_cast<std::chrono::microseconds>(time - start).count() << " us" << std::endl;
        }
        std::cout << "Global (" << iterations << "): " << std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count() / iterations << " ms | " << std::chrono::duration_cast<std::chrono::microseconds>(end-start).count() / iterations << " us" << std::endl;
    }

private:
    bool running = false;
    std::chrono::time_point<std::chrono::system_clock> start;
    std::chrono::time_point<std::chrono::system_clock> end;
    std::unordered_map<std::string, std::chrono::time_point<std::chrono::system_clock>> points;
    int iterations;
};

#endif //ADVENTOFCODE2025_TIMER_H