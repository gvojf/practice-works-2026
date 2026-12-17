#include <iostream>

/// <summary>
/// Вычисляет периметр квадрата
/// </summary>
/// <param name="side">Длина стороны квадрата</param>
/// <returns>Периметр квадрата</returns>
double perimeter(double side) {
    if (side <= 0) {
        return -1; // Неправильно введенное значение
    }
    return side * 4;
}

int main() {
    // Показывает результат с введенными данными
    double result = perimeter(5.5);
    std::cout << "Perimeter: " << result << std::endl;
    return 0;
}