#include <iostream>
#include <cmath>

int main() {
    double a, b, c;
    std::cout << "Enter coefficients a, b, c: ";
    std::cin >> a >> b >> c;
    double d = b*b - 4*a*c;
    if (d < 0) {
        std::cout << "No real roots" << std::endl;
    } else if (d == 0) {
        double x = -b / (2*a);
        std::cout << "One root: " << x << std::endl;
    } else {
        double x1 = (-b + sqrt(d)) / (2*a);
        double x2 = (-b - sqrt(d)) / (2*a);
        std::cout << "Two roots: " << x1 << ", " << x2 << std::endl;
    }
    return 0;
}
