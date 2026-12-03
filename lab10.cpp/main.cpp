#include "Disk.h"

#include <iostream>

int main() {
    std::cout << std::boolalpha;

    // Звичайні об'єкти та копіювання
    Disk d1{Point2D{0.0, 0.0}, 5.0};
    Disk copy{d1};
    copy.radius = 2.0;

    std::cout << "d1 area: " << d1.area() << '\n';
    std::cout << "copy radius: " << copy.radius << ", d1 radius: " << d1.radius << '\n';

    // Перевірка належності точки (звичайний випадок і на межі)
    std::cout << "Point (3, 4) in d1: " << d1.contains(Point2D{3.0, 4.0}) << '\n';
    std::cout << "Point (10, 0) in d1: " << d1.contains(Point2D{10.0, 0.0}) << '\n';

    // Оператори +, -, * для радіуса та порівняння
    Disk bigger = d1 + 3.0;
    Disk smaller = d1 - 2.0;
    Disk scaled = d1 * 2.0;
    Disk same_as_d1{Point2D{0.0, 0.0}, 5.0};

    std::cout << "bigger radius: " << bigger.radius << '\n';
    std::cout << "smaller radius: " << smaller.radius << '\n';
    std::cout << "scaled radius: " << scaled.radius << '\n';
    std::cout << "d1 == same_as_d1: " << (d1 == same_as_d1) << '\n';
    std::cout << "d1 != copy: " << (d1 != copy) << '\n';

    // Граничний / некоректний випадок (радіус став від'ємним або нульовим)
    Disk bad = d1 - 10.0;
    if (bad.radius < 0.0) {
        std::cout << "Помилка: некоректний від'ємний радіус (" << bad.radius << ")\n";
    }

    Disk zero_disk{Point2D{1.0, 1.0}, 0.0};
    std::cout << "zero_disk area: " << zero_disk.area() << '\n';

    return 0;
}