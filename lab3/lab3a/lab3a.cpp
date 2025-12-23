// ЛАБОРАТОРНА РОБОТА № 3А    
//Знайти коріння квадратного рівняння. Перевірити, чи є рівняння квадратним та зробити відповідну реакцію програми на значення дискримінанту. Коефіцієнти a,b,c повинні бути цілими.

#include <iostream>
#include <cmath>

int main()
{
    std::setlocale(LC_ALL, "en_US.UTF-8");
    int a, b, c;
    while (true)
    {
        printf("Введіть коефіцієнти a, b, c квадратного рівняння (ax^2 + bx + c = 0): ");
        scanf("%d %d %d", &a, &b, &c);
        if (a == 0)
        {
            printf("Рівняння не є квадратним (a не може бути 0).\n");
            //continue;
        }
        else {
        int D = b * b - 4 * a * c;
        if (D > 0)
        {
            double x1 = (-b + sqrt(D)) / (2.0 * a);
            double x2 = (-b - sqrt(D)) / (2.0 * a);
            printf("Два дійсних корені: x1 = %.2f, x2 = %.2f\n", x1, x2);
        }
        else if (D == 0)
        {
            double x = -b / (2.0 * a);
            printf("Один подвійний дійсний корінь: x = %.2f\n", x);
        }
        else
        {
            printf("Дійсних коренів немає.\n");
        }
        }
    }
    return 0;
}