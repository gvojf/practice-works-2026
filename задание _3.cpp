#include <iostream>

/// <summary>
/// Вычисляет периметр квадрата
/// </summary>
/// <param name="side">Длина стороны квадрата</param>
/// <returns>Периметр квадрата</returns>
double perimeter(double side) {
    if (side <= 0) // +1 к η2 
    {
        return -1; // Неправильно введенное значение // +1 к η1
    }
    return side * 4; // +1 к η1
}

int main() {
    // Показывает результат с введенными данными
    double result = perimeter(5.5); // +1 к η1
    std::cout << "Perimeter: " << result << std::endl; // +1 к η1
    return 0; // +1 к η1
}