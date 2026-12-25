#include <iostream>

// Exercise 1: Functions (same idea as vehicle.py from Week 05!)
// Goal: Complete kmhToMs() so it returns speed in m/s (divide by 3.6).
double kmhToMs(double speed_kmh) {
    // TODO: return speed converted to m/s
    return speed_kmh / 3.6;
}

int main() {
    std::cout << "Enter speed (km/h): ";

    double speed_kmh{};
    std::cin >> speed_kmh;

    const double speed_ms = kmhToMs(speed_kmh);
    std::cout << speed_kmh << " km/h = " << speed_ms << " m/s\n";

    return 0;
}
