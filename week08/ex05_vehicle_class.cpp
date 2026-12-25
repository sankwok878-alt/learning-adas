#include <iostream>

// Exercise 5: First C++ class (single file — mirrors your Week 05 vehicle.py!)
class Vehicle {
public:
    // TODO 1: Constructor with member initializer list
    // Example: Vehicle(double speed_kmh) : speed_kmh_(speed_kmh) {}
    Vehicle(double speed_kmh) : speed_kmh_(speed_kmh) {}

    // TODO 2: Return speed in km/h (const method = does not modify the object)
    double speedKmh() const {
        return speed_kmh_;
    }

    // TODO 3: Return speed in m/s (divide speed_kmh_ by 3.6)
    double speedMs() const {
        return speed_kmh_ / 3.6;
    }

    // TODO 4: Update speed_kmh_ (ignore negative values for now)
    void setSpeedKmh(double speed_kmh) {
        speed_kmh_ = speed_kmh;
    }

private:
    double speed_kmh_ = 0.0;
};

int main() {
    Vehicle v1(72.0);
    std::cout << v1.speedKmh() << " km/h = " << v1.speedMs() << " m/s\n";

    v1.setSpeedKmh(108.0);
    std::cout << v1.speedKmh() << " km/h = " << v1.speedMs() << " m/s\n";

    return 0;
}
