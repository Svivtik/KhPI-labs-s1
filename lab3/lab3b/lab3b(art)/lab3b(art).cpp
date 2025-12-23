#include <iostream>
#include <cstdlib>

int main() {

    int k;
    
    while (true) {
        system("clear");
        printf("Введіть кількість грибів (k) > ");

        int scan_result = scanf("%d", &k);
        if (scan_result != 1) {
            printf("Помилка: введено не числове значення. Будь ласка, введіть ціле число.\n");
            
            while (getchar() != '\n');
            
            printf("\n Натисніть Enter, щоб спробувати знову...");
            getchar();
            continue;
        }

        char next_char = getchar();
        if (next_char != '\n') {
            printf("Помилка: введено не ціле число (можливо, дробове або з текстом).\n");

            while (getchar() != '\n');
            printf("\n Натисніть Enter, щоб спробувати знову...");
            getchar();
            continue;
        }

        if (k <= 0) {
            printf("Помилка: кількість грибів має бути більшою за нуль.\n");
            
            printf("\n Натисніть Enter, щоб спробувати знову...");
            while (getchar() != '\n' && getchar() != EOF);

            continue;
        }

        printf("У мене %d ", k);

        if (k % 100 >= 11 && k % 100 <= 19) {
            printf("грибів\n");
        } else {
            switch (k % 10) {
                case 1:
                    printf("гриб\n");
                    break;
                case 2:
                case 3:
                case 4:
                    printf("гриба\n");
                    break;
                
                default:
                    printf("грибів\n");
                    break;
            }
        }
        printf("\n Натисніть Enter для введення нового числа...");
        getchar();
    }
    return 0;
}
