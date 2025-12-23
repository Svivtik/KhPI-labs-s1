// 1) Отримати кількість байт пам'яті для зберігання різних типів (short , int,  long,  
// long long, unsigned short, unsigned int, unsigned long, unsigned long long,  float, double, long double, char).  Для цього використовувати функцію sizeof().  

// Результат (кількість байт для різних типів) записувати в одну змінну size  (типу  size_t, який є беззнаковим цілим числом (unsigned integer).

#include <iostream>
#include <vector> // Для использования std::vector

int main() {
    // Создаем вектор для хранения размеров типов
    std::vector<size_t> sizes;

    // Добавляем размеры различных типов в вектор
    sizes.push_back(sizeof(short));
    sizes.push_back(sizeof(int));
    sizes.push_back(sizeof(long));
    sizes.push_back(sizeof(long long));
    sizes.push_back(sizeof(unsigned short));
    sizes.push_back(sizeof(unsigned int));
    sizes.push_back(sizeof(unsigned long));
    sizes.push_back(sizeof(unsigned long long));
    sizes.push_back(sizeof(float));
    sizes.push_back(sizeof(double));
    sizes.push_back(sizeof(long double));
    sizes.push_back(sizeof(char));

    // Выводим размеры на экран
    std::cout << "Размеры типов данных (в байтах):" << std::endl;
    for (size_t i = 0; i < sizes.size(); ++i) {
        std::cout << "Тип " << i + 1 << ": " << sizes[i] << " байт" << std::endl;
    }

    return 0;
}