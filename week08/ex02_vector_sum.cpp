#include <iostream>
#include <vector>

// Exercise 2: Loop through a std::vector<double>
// No file I/O, no exceptions — just loops like your Two Sum!
int main() {
    std::vector<double> speeds = {10.0, 12.5, 15.0, 20.0, 17.5};

    double sum = 0.0;
    double max_speed = speeds[0];

    // TODO: Loop over speeds (use std::size_t i = 0; i < speeds.size(); ++i)
    //   1. Add speeds[i] to sum
    //   2. If speeds[i] > max_speed, update max_speed
    for (std::size_t i = 0; i < speeds.size(); ++i) {
        sum += speeds[i];
        if (speeds[i] > max_speed){
            max_speed = speeds[i];
        }
    }

    const double average = sum / static_cast<double>(speeds.size());
    std::cout << "Average speed: " << average << " m/s\n";
    std::cout << "Max speed: " << max_speed << " m/s\n";

    return 0;
}
