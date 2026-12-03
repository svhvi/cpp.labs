#include <iostream>

class DiskFriend {
private:
    double _x{0.0};
    double _y{0.0};
    double _radius{1.0};

public:
    DiskFriend(double x, double y, double r)
        : _x{x}, _y{y}, _radius{r} {}

    double radius() const { return _radius; }

    // не є методом класу, не має this, але має прямий доступ до закритих полів _x, _y, _radius.
    friend DiskFriend operator+(const DiskFriend& disk, double delta);
};

DiskFriend operator+(const DiskFriend& disk, double delta) {
    return DiskFriend{disk._x, disk._y, disk._radius + delta};
}

int main() {
    DiskFriend d{1.0, 2.0, 4.0};
    DiskFriend bigger = d + 3.0;

    std::cout << "Початковий радіус: " << d.radius() << '\n';
    std::cout << "Новий радіус після +: " << bigger.radius() << '\n';

    return 0;
}