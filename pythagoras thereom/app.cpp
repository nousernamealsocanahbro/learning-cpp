#include <iostream>
#include <iomanip> // for std::setprecision
#include <cmath>

int main() {
    double a, b, c;

    for (;;) {
        std::cout << "Input A: ";
        std::cin >> a;

        std::cout << "Input B: ";
        std::cin >> b;

        c = sqrt(pow(a, 2) + pow(b, 2)); 
        
        std::cout << "C: " << std::fixed << std::setprecision(2) << c << "\n\n";
    }

    return 0;
}