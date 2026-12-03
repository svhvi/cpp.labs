#include "GeometricProgression.h"

#include <cmath>
#include <iostream>

int main() {
    GeometricProgression p1{2.0, 3.0};
    GeometricProgression copy{p1};
    copy.b1 = 5.0;
    copy.q = 1.0;

    std::cout << "p1: ";
    p1.print();
    std::cout << '\n';

    int n = 4;
    if (n >= 1 && std::abs(p1.b1) > 1e-9 && std::abs(p1.q) > 1e-9) {
        std::cout << "b_1 = " << p1.nthTerm(1) << '\n';
        std::cout << "b_" << n << " = " << p1.nthTerm(n) << '\n';
        std::cout << "S_" << n << " = " << p1.sum(n) << '\n';
    } else {
        std::cout << "Некоректні параметри або n < 1\n";
    }

    std::cout << "copy: ";
    copy.print();
    std::cout << " | S_3 = " << copy.sum(3) << '\n';

    GeometricProgression p_user{};
    p_user.input();
    if (std::abs(p_user.b1) > 1e-9 && std::abs(p_user.q) > 1e-9) {
        std::cout << "b_2 = " << p_user.nthTerm(2) << ", S_2 = " << p_user.sum(2) << '\n';
    } else {
        std::cout << "Помилка: b1 та q мають бути відмінними від нуля\n";
    }

    return 0;
}