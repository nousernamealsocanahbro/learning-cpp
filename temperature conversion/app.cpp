#include <iostream>

int main() {
    double temperature;
    std::string temperatureScale;
    
    std::cout << "What is the temperature? ";
    std::cin >> temperature;

    std::cout << "Metric or fahrenheit? ";
    std::cin >> temperatureScale;

    if (temperatureScale == "metric" || temperatureScale == "Metric") {
        temperature = (1.8 * temperature) + 32;
        std::cout << "The temperature in fahrenheit is: " << temperature << "°f\n";
    } else if (temperatureScale == "fahrenheit" || temperatureScale == "Fahrenheit") {
        temperature = (temperature - 32) / 1.8;
        std::cout << "The temperature in metric is: " << temperature << "°c\n";
    } else {
        std::cout << "Invalid input, please try again" << "\n";
    }
    
    return 0;
}