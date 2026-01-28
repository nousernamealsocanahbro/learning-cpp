#include <iostream>

int main() {
    int number;
    
    for(;;) {
        std::cout << "Input a positive integer: ";
        std::cin >> number;

        while (number != 1) {
            if (number % 2 == 0) {
                number /= 2;
            } else {
                number = number * 3 + 1;
            }
            std::cout << number << "\n";
        }
    }

    return 0;
}