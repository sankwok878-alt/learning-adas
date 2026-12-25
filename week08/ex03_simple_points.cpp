#include <iostream>
#include <vector>

// Exercise 3: struct + std::vector (hardcoded points, no CSV reading yet!)
struct Point2D {
    double x = 0.0;
    double y = 0.0;
};

int main() {
    std::vector<Point2D> points = {
        {0.0, 0.0},
        {2.0, 4.0},
        {4.0, 2.0},
    };

    double sum_x = 0.0;
    double sum_y = 0.0;

    // TODO: Loop through points and add points[i].x to sum_x, points[i].y to sum_y
    for (std::size_t i = 0; i < points.size(); ++i){
        sum_x += points[i].x;
        sum_y += points[i].y;
    }
    const double count = static_cast<double>(points.size());
    std::cout << "Centroid: (" << sum_x / count << ", " << sum_y / count << ")\n";

    return 0;
}
