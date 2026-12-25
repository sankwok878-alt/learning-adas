#include <iostream>
#include <vector>

struct Point2D {
    double x = 0.0;
    double y = 0.0;
};

// Exercise 4: Function taking `const std::vector<Point2D>&`
// One new idea today: pass by const reference (&) so C++ does NOT copy the vector.
Point2D computeCentroid(const std::vector<Point2D>& points) {
    // TODO: Move your centroid loop from ex03_simple_points.cpp into this function
    //       and return Point2D{mean_x, mean_y}.
    double sum_x = 0.0;
    double sum_y = 0.0;
    for (std::size_t i =0; i < points.size(); i++){
        sum_x += points[i].x;
        sum_y += points[i].y;
    }
    return Point2D{sum_x / points.size(), sum_y / points.size()};
}

int main() {
    const std::vector<Point2D> points = {
        {0.0, 0.0},
        {2.0, 4.0},
        {4.0, 2.0},
    };

    const Point2D c = computeCentroid(points);
    std::cout << "Centroid: (" << c.x << ", " << c.y << ")\n";

    return 0;
}
