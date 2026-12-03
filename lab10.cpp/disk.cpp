#include "Disk.h"

#include <cmath>
#include <numbers>

namespace {
constexpr double eps{1e-9};
}

Disk::Disk(const Point2D& pt, double r)
    : center{pt}, radius{r} {}

double Disk::area() const {
    return std::numbers::pi * radius * radius;
}

bool Disk::contains(const Point2D& pt) const {
    double dx = pt.x - center.x;
    double dy = pt.y - center.y;
    double dist = std::hypot(dx, dy);
    return dist <= radius + eps;
}

Disk Disk::operator+(double delta) const {
    return Disk{center, radius + delta};
}

Disk Disk::operator-(double delta) const {
    return Disk{center, radius - delta};
}

Disk Disk::operator*(double factor) const {
    return Disk{center, radius * factor};
}

bool Disk::operator==(const Disk& other) const {
    return std::abs(center.x - other.center.x) < eps &&
           std::abs(center.y - other.center.y) < eps &&
           std::abs(radius - other.radius) < eps;
}

bool Disk::operator!=(const Disk& other) const {
    return !(*this == other);
}