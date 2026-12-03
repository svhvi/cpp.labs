#ifndef DISK_H
#define DISK_H

struct Point2D {
    double x{0.0};
    double y{0.0};
};

class Disk {
public:
    Point2D center{};
    double radius{1.0};

    Disk() = default;
    Disk(const Point2D& pt, double r);

    double area() const;
    bool contains(const Point2D& pt) const;

    Disk operator+(double delta) const;
    Disk operator-(double delta) const;
    Disk operator*(double factor) const;

    bool operator==(const Disk& other) const;
    bool operator!=(const Disk& other) const;
};

#endif