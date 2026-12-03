#include "GeometricProgression.h"

#include <cmath>
#include <iostream>

GeometricProgression::GeometricProgression(double first, double ratio)
    : b1{first}, q{ratio} {}

void GeometricProgression::input() {
    std::cout << "Введіть b1 та q (не нулі): ";
    std::cin >> b1 >> q;
}

void GeometricProgression::print() const {
    std::cout << "b1 = " << b1 << ", q = " << q;
}

double GeometricProgression::nthTerm(int n) const {
    if (n == 1) {
        return b1;
    }
    return b1 * std::pow(q, n - 1);
}

double GeometricProgression::sum(int n) const {
    if (std::abs(q - 1.0) < 1e-9) {
        return n * b1;
    }
    return b1 * (std::pow(q, n) - 1.0) / (q - 1.0);
}
