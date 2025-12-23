// 1) Отримати кількість байт пам'яті для зберігання різних типів (short , int,  long,  
// long long, unsigned short, unsigned int, unsigned long, unsigned long long,  float, double, long double, char).  Для цього використовувати функцію sizeof().  

// Результат (кількість байт для різних типів) записувати в одну змінну size  (типу  size_t, який є беззнаковим цілим числом (unsigned integer). За допомогою відладчика, покроково, отримати необхідні значення.

#include <iostream>

int main(){
    size_t size;
    size = sizeof(short);
    size = sizeof(int);
    size = sizeof(long);
    size = sizeof(long long);
    size = sizeof(unsigned short);
    size = sizeof(unsigned int);
    size = sizeof(unsigned long);
    size = sizeof(unsigned long long);
    size = sizeof(float);
    size = sizeof(double);
    size = sizeof(long double);
    size = sizeof(char);
}