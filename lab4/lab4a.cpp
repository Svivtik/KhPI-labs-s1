// ЛАБОРАТОРНА РОБОТА № 4     Цикли (графік функції)

// Для функції Y = f(X), графік якої приведений у вашому індивідуальному завданні, вивести на екран значення Y для Х = 0, 0.25, 0.5 ... 19.75. Отримати на екрані графік функції засобами текстового режиму.

#include <iostream>
#include <cmath>

int main() {
    const int width = 21;   // X от 0 до 20 включительно
    const int height = 21;  // Y от -1 до 1, масштабируем для вывода
    const double y_min = -1.0, y_max = 1.0;

    // Построчно сверху вниз
    for (int row = 0; row < height; ++row) {
        double y = y_max - (y_max - y_min) * row / (height - 1);
        for (int x = 0; x < width; ++x) {
            // Треугольная волна: y = 1 - 2 * fabs(fmod(x, 4) - 2) / 2
            double y_func = 1.0 - fabs(fmod(x, 4.0) - 2.0);
            if (fabs(y - y_func) < 0.05)
                std::cout << "*";
            else if (fabs(y) < 0.05)
                std::cout << "-";
            else if (x == 0 && fabs(y - 1.0) < 0.05)
                std::cout << "^"; // ось Y
            else if (x == width - 1 && fabs(y) < 0.05)
                std::cout << ">";
            else
                std::cout << " ";
        }
        std::cout << std::endl;
    }
    // Подписи осей
    std::cout << "Y^" << std::endl;
    std::cout << "  ";
    for (int x = 0; x < width; ++x)
        if (x % 2 == 0)
            std::cout << x % 10;
        else
            std::cout << " ";
    std::cout << " >X" << std::endl;
    return 0;
}