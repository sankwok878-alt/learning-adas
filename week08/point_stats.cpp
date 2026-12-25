#include <cmath>
#include <fstream>
#include <iostream>
#include <limits>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

struct Point2D {
    double x = 0.0;
    double y = 0.0;
};

struct Aabb2D {
    double min_x = 0.0;
    double max_x = 0.0;
    double min_y = 0.0;
    double max_y = 0.0;
};

// TODO 1: Load 2D points from a CSV file with header "x,y".
// Hints:
// - Open std::ifstream; throw std::runtime_error if !file.is_open()
// - Use std::getline to skip the first header line
// - For each non-empty line, parse x, comma, y using std::stringstream
// - Push valid Point2D values into points and return it
std::vector<Point2D> loadPointsCsv(const std::string& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        throw std::runtime_error("Failed to open file: " + path);
    }
    std::vector<Point2D> points;
    std::string line;
    std::getline(file, line); // Skip header
    while (std::getline(file, line)) {
        if (line.empty()) {
            continue;
        }
        std::stringstream ss(line);
        double x, y;
        char comma;
        if (ss >> x >> comma >> y && comma == ',') {
            points.push_back({x, y});
        }
    }
    return points;
}

// TODO 2: Compute centroid (mean x, mean y).
// Hint: Throw std::invalid_argument if points.empty().
Point2D computeCentroid(const std::vector<Point2D>& points) {
    if (points.empty()) {
        throw std::invalid_argument("Points vector is empty");
    }
    double sum_x = 0.0;
    double sum_y = 0.0;
    for (const auto& point : points) {
        sum_x += point.x;
        sum_y += point.y;
    }
    return {sum_x / points.size(), sum_y / points.size()};
}

// TODO 3: Compute axis-aligned bounding box (min/max x and y).
// Hints:
// - Throw std::invalid_argument if points.empty()
// - Initialize min/max from points[0]
Aabb2D computeAabb(const std::vector<Point2D>& points) {
    if (points.empty()) {
        throw std::invalid_argument("Points vector is empty");
    }
    Aabb2D box = {points[0].x, points[0].x, points[0].y, points[0].y};
    for (const auto& point : points) {
        box.min_x = std::min(box.min_x, point.x);
        box.max_x = std::max(box.max_x, point.x);
        box.min_y = std::min(box.min_y, point.y);
        box.max_y = std::max(box.max_y, point.y);
    }
    return box;
}

// TODO 4: Compute cumulative polyline length (arc length foundation for Frenet).
// Hint: Sum std::hypot(dx, dy) between consecutive points; return 0.0 if size < 2.
double computePathLength(const std::vector<Point2D>& points) {
    if (points.empty()) {
        throw std::invalid_argument("Points vector is empty");
    }
    if (points.size() < 2) {
        return 0.0;
    }
    double length = 0.0;
    for (size_t i = 1; i < points.size(); ++i) {
        const double dx = points[i].x - points[i - 1].x;
        const double dy = points[i].y - points[i - 1].y;
        length += std::hypot(dx, dy);
    }
    return length;
}

// TODO 5 (Stretch): Return the minimum Euclidean distance between any two distinct points.
// Hint: Throw std::invalid_argument if points.size() < 2; use nested loop i < j.
double computeClosestPairDistance(const std::vector<Point2D>& points) {
    if (points.empty()) {
        throw std::invalid_argument("Points vector is empty");
    }
    if (points.size() < 2) {
        throw std::invalid_argument("Points vector must contain at least two points");
    }
    double min_distance = std::numeric_limits<double>::infinity();
    for (size_t i = 0; i < points.size(); ++i) {
        for (size_t j = i + 1; j < points.size(); ++j) {
            const double dx = points[i].x - points[j].x;
            const double dy = points[i].y - points[j].y;
            const double distance = std::hypot(dx, dy);
            min_distance = std::min(min_distance, distance);
        }
    }
    return min_distance;
}

int main() {
    try {
        const std::vector<Point2D> points = loadPointsCsv("points.csv");
        std::cout << "Loaded points: " << points.size() << '\n';

        if (points.empty()) {
            std::cerr << "No points loaded yet. Complete TODO 1 first.\n";
            return 1;
        }

        const Point2D centroid = computeCentroid(points);
        const Aabb2D box = computeAabb(points);
        const double length = computePathLength(points);
        const double closest = computeClosestPairDistance(points);

        std::cout << "Centroid: (" << centroid.x << ", " << centroid.y << ")\n";
        std::cout << "AABB: x=[" << box.min_x << ", " << box.max_x
                  << "], y=[" << box.min_y << ", " << box.max_y << "]\n";
        std::cout << "Path length: " << length << " m\n";
        std::cout << "Closest pair distance: " << closest << " m\n";
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << '\n';
        return 1;
    }

    return 0;
}
