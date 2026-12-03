#ifndef GEOMETRIC_PROGRESSION_H
#define GEOMETRIC_PROGRESSION_H

class GeometricProgression {
public:
    double b1{1.0};
    double q{1.0};

    GeometricProgression() = default;
    GeometricProgression(double first, double ratio);

    void input();
    void print() const;
    double nthTerm(int n) const;
    double sum(int n) const;
};

#endif