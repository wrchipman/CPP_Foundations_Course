#include <iostream>

double toFahrenheit(double celsius);
double toCelsius(double fahrenheit);

int main() {
    for (int c{0}; c <= 100; c += 10) {
        std::cout << c << " C = " << toFahrenheit(c) << " F\n";
    }
    std::cout << "212 F = " << toCelsius(212) << " C\n";
    return 0;
}

double toFahrenheit(double celsius) {
    return celsius * 9 / 5 + 32;
}

double toCelsius(double fahrenheit) {
    return (fahrenheit - 32) * 5 / 9;
}
