// ЛАБОРАТОРНА РОБОТА № 2       Типи даних 

// Розробити програму, яка вводить фактичні дані з таблиці, представленої у варіанті індивідуального завдання та виводить на екран таблицю, подібну до тієї, яка знаходиться в індивідуальному завданні (включаючи заголовок та примітки). Використовувати оператори printf() та scanf(). 

// Програма повинна починатися з введення фактичних даних. Для зручності оператора перед введенням на екран повинно виводитися запрошення, в якому перераховуються, які саме дані чекає програма. За одне запрошення-введення вводитиметься один рядок фактичних даних таблиці. Тобто, запрошення-введення повинно повторюватися тричі. Введені дані будуть збережуться в змінних програми. 

// На другому етапі програма виконує виведення даних на екран. Кожен рядок таблиці може виводитися одним оператором виводу. Серед рядків, які виводяться, будуть рядки без змінних значень (заголовки і лінії) і рядка із змінними значеннями (рядки з фактичними даними).

// Варіант № 4 (25)
// Опис деталей
// Найменування Тип Кількість Вага 1 деталі (г)
// Фланець З 3 450
// Перехідник П 8 74
// Станина О 1 117050
// Примітка: прийнято таке кодування типів: О – оригінальна,
// П – покупна, З – запозичена



#include <iostream>
#include <locale>

// #include <stdio.h>    
// #include <string.h>  
// #define _CRT_SECURE_NO_WARNINGS
// #include "windows.h";
// using namespace std;

int main() {
    std::setlocale(LC_ALL, "en_US.UTF-8");


    // Введення даних

    char item1_name[8]; strcpy(item1_name, "Фланець");
    // char item1_type[2]; strcpy(item1_type, "З");
    char item1_type;
    int item1_quantity = 3;
    int item1_weight = 450;

    char item2_name[11]; strcpy(item2_name, "Перехідник");
    // char item2_type[2]; strcpy(item2_type, "П");
    char item2_type;
    int item2_quantity = 8;
    int item2_weight = 74;

    char item3_name[8]; strcpy(item3_name, "Станина");
    // char item3_type[2]; strcpy(item3_type, "О");
    char item3_type;
    int item3_quantity = 1;
    int item3_weight = 117050;

//     char item1_name[8];
//     scanf("Введіть найменування першої деталі: %s", item1_name);
//     char item1_type[2];
//     scanf("Введіть тип першої деталі (О, П, З): %s", item1_type);
//     int item1_quantity;
//     scanf("Введіть кількість першої деталі: %d", &item1_quantity);
//     int item1_weight;
//     scanf("Введіть вагу 1 деталі першої деталі (г): %d", &item1_weight);

//     char item2_name[11];
//     scanf("Введіть найменування другої деталі: %s", item2_name);
//     char item2_type[2];
//     scanf("Введіть тип другої деталі (О, П, З): %s", item2_type);
//     int item2_quantity;
//     scanf("Введіть кількість другої деталі: %d", &item2_quantity);
//     int item2_weight;
//     scanf("Введіть вагу 1 деталі другої деталі (г): %d", &item2_weight);

//     char item3_name[8];
//     scanf("Введіть найменування третьої деталі: %s", item3_name);
//     char item3_type[2];
//     scanf("Введіть тип третьої деталі (О, П, З): %s", item3_type);
//     int item3_quantity;
//     scanf("Введіть кількість третьої деталі: %d", &item3_quantity);
//     int item3_weight;
//     scanf("Введіть вагу 1 деталі третьої деталі (г): %d", &item3_weight);


//     // test data
//     char* item1_name = "Фланець";
//     char* item1_type = "З";
//     int item1_quantity = 3;
//     int item1_weight = 450;

//     char* item2_name = "Перехiдник";
//     char* item2_type = "П";
//     int item2_quantity = 8;
//     int item2_weight = 74;

//     char* item3_name = "Станина";
//     char* item3_type = "О";
//     int item3_quantity = 1;
//     int item3_weight = 117050;

    printf("Лабораторна робота № 2: Типи даних\n");

    printf("1. Введіть: Найменування, Тип, Кількість, Вага 1 деталі (г) > ");
    scanf("%s %c %d %d", item1_name, &item1_type, &item1_quantity, &item1_weight);

    printf("2. Введіть: Найменування, Тип, Кількість, Вага 1 деталі (г) > ");
    scanf("%s %c %d %d", item2_name, &item2_type, &item2_quantity, &item2_weight);

    printf("3. Введіть: Найменування, Тип, Кількість, Вага 1 деталі (г) > ");
    scanf("%s %c %d %d", item3_name, &item3_type, &item3_quantity, &item3_weight);

    // Виведення таблиці
    printf("|----------------------------------------------------|\n");
    printf("| Опис деталей:%-38s|\n", "");
    printf("| %s | %-3s | %-9s | %-17s |\n",
           "Найменування", "Тип", "Кiлькiсть", "Вага 1 деталi (г)");
    printf("|----------------------------------------------------|\n");
    printf("| %-12s | %-3c | %-9d | %-17d |\n",
           item1_name, item1_type, item1_quantity, item1_weight);
    printf("| %-12s | %-3c | %-9d | %-17d |\n",
           item2_name, item2_type, item2_quantity, item2_weight);
    printf("| %-12s | %-3c | %-9d | %-17d |\n",
           item3_name, item3_type, item3_quantity, item3_weight);
    printf("|----------------------------------------------------|\n");
    printf("| Примiтка:%-42s|\n", "");
    printf("|  прийнято таке кодування типiв: О – оригiнальна,   |\n");
    printf("|  П – покупна, З – запозичена%-23s|\n", "");
    printf("|----------------------------------------------------|\n");
    
    return 0;
}

// Flanez Z 3 450
// Perehidnik P 8 74
// Stanina O 1 117050