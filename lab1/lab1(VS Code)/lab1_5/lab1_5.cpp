// 5) Програма, яка розраховує скільки секунд в році (у 100,  у 1000, у 10000, у 100000, у 1000000  
// і т.д. років). Роки збільшувати до тих пір, поки не буде досягнено найбільший тип даних. Враховувати кількість днів - 365. Перевірити значення на калькуляторі. У разі розбіжності результатів вибрати найближчий тип ( НЕ БРАТИ максимальний для всіх!!!).
#include <iostream>

int main()
{
    unsigned int seconds_in_a_year = 365 * 24 * 60 * 60;
    unsigned int seconds_in_10y = seconds_in_a_year * 10;
    unsigned int seconds_in_100y = seconds_in_a_year * 100;
    unsigned long long seconds_in_1000y = (unsigned long long)seconds_in_a_year * 1000;
    unsigned long long seconds_in_10000y = (unsigned long long)seconds_in_a_year * 10000;
    unsigned long long seconds_in_100000y = (unsigned long long)seconds_in_a_year * 100000;
    unsigned long long seconds_in_1000000y = (unsigned long long)seconds_in_a_year * 1000000;
    unsigned long long seconds_in_10000000y = (unsigned long long)seconds_in_a_year * 10000000;
    unsigned long long seconds_in_1234y = (unsigned long long)seconds_in_a_year * 1000000000000;
}
    

    // seconds100 = seconds_in_a_year * 100;
    // int seconds1000 = seconds_in_a_year * 1000;







    // char stroka[4];  //qwe\0
    // strcpy_s(stroka, "qwe");

    // long long seconds_in_a_year = 365 * 24 * 60 * 60;
    // for (int years = 100; years <= 1000000000; years *= 10) {
    //     long long total_seconds = seconds_in_a_year * years;
    //     std::cout << "Seconds in " << years << " years: " << total_seconds << std::endl;
    // }