#include <stdio.h>    
#include <string.h>  
#define _CRT_SECURE_NO_WARNINGS
#include <locale>

int main()
{
    std::setlocale(LC_ALL, "en_US.UTF-8");
    char item1[24]; strcpy(item1, "Фланець");
    char type1[5]; strcpy(type1, "З");
    int quantity1 = 3;
    int weight1 = 450;

    char item2[24]; strcpy(item2, "Перехідник");
    char type2[5]; strcpy(type2, "П");
    int quantity2 = 8;
    int weight2 = 74;

    char item3[24]; strcpy(item3, "Станина");
    char type3[5]; strcpy(type3, "О");
    int quantity3 = 1;
    int weight3 = 117050;

    printf("Лабораторна робота № 2: Типи даних\n");

    printf("1. Введіть: Найменування, Тип, Кількість, Вага 1 деталі (г) > ");
    scanf("%s %s %d %d", item1, type1, &quantity1, &weight1);

    printf("2. Введіть: Найменування, Тип, Кількість, Вага 1 деталі (г) > ");
    scanf("%s %s %d %d", item2, type2, &quantity2, &weight2);

    printf("3. Введіть: Найменування, Тип, Кількість, Вага 1 деталі (г) > ");
    scanf("%s %s %d %d", item3, type3, &quantity3, &weight3);

    printf("\n");
    printf("Варіант № 4 (25)\n");
    printf("______________________________________________________________\n");
    printf("| Опис деталей:%-47s|\n", "");
    printf("|-------------------------------------------------------------|\n");
    printf("| %-20s | %-3s | %-10s  | %-36s|\n",
           "Найменування", "Тип", "Кiлькiсть", "Вага 1 деталi (г)");
    printf("|--------------|-----|------------|---------------------------|\n");
    printf("| %-19s | %-4s | %-10d | %-25d |\n", item1, type1, quantity1, weight1);
    printf("|--------------|-----|------------|---------------------------|\n");
    printf("| %-22s | %-4s | %-10d | %-25d |\n",  item2, type2, quantity2, weight2);
    printf("|--------------|-----|------------|---------------------------|\n");
    printf("| %-19s | %-4s | %-10d | %-25d |\n",  item3, type3, quantity3, weight3);
    printf("|-------------------------------------------------------------|\n");
    printf("| Примiтка: прийнято таке кодування типiв: О – оригiнальна,   |\n");
    printf("|           П – покупна, З – запозичена%-23s|\n", "");
    printf("|-------------------------------------------------------------|\n");

       return 0; 
    
    }

        //   Фланець З 3 450
  
        //  Перехідник П 8 74

        // Станина О 1 117050