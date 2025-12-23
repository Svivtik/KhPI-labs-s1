#include <stdio.h>    
#include <string.h>  
#define _CRT_SECURE_NO_WARNINGS

int main()
{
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
    printf("Варіант № 4 (25)                                                \n");
    printf("________________________________________________________________\n");
    printf("|Опис деталей                                                   |\n");
    printf("|---------------------------------------------------------------|\n");
    printf("|Найменування   | Тип   | Кількість  | Вага 1 деталі (г)        |\n");
    printf("|---------------|-------|------------|--------------------------|\n");
    printf("|%-15s       | %-5s  |%-11d |%-25d |\n", item1, type1, quantity1, weight1);
    printf("|---------------|-------|------------|--------------------------|\n");
    printf("|%-15s     | %-5s  |%-11d |%-25d |\n", item2, type2, quantity2, weight2);
    printf("|---------------|-------|------------|--------------------------|\n");
    printf("|%-15s       | %-5s  |%-11d |%-25d |\n", item3, type3, quantity3, weight3);
    printf("|---------------------------------------------------------------|\n");
    printf("| Примітка: прийнято таке кодування типів: О – оригінальна,     |\n");
    printf("|           П – покупна, З – запозичена                         |\n");
    printf("-----------------------------------------------------------------\n");

    return 0;
}

      //   Фланець З 3 450
 
      //  Перехідник П 8 74

      // Станнина О 1 117050