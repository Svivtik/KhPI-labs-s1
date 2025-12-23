#include <iostream>

int main()
{
    std::setlocale(LC_ALL, "en_US.UTF-8");
    int n;
    while (true)
    {
        printf("\033[35mВведiть кiлькiсть грибiв (n) (n мае бути цiлочисельною): \033[0m"); // цвет для приглашения (пурпурный)
        bool scanresult = scanf("%d", &n);
        if (scanresult != 1)
        {
            printf("\033[31mПомилка: введено не цiлочисельне значення.\033[0m\n\n"); // красный цвет для ошибки
            
            while (getchar() != '\n')
                ;
            if (scanresult != 1) continue;
        }

        if (n <= 0)
        {
            printf("\033[31mПомилка: кiлькiсть грибiв має бути бiльшою за нуль.\033[0m\n\n"); // красный цвет для ошибки

            while (getchar() != '\n')
                ;
            continue;
        }

        else if (scanresult != 1)
        {
            printf("\033[32m"); // зелёный цвет для успешного вывода
            if (n % 100 >= 11 && n % 100 <= 14)  //67543
            {
                printf("грибiв\n\n");
                //printf("этооо");
            }
            else
            {
                switch (n % 10)
                {
                case 1:
                    printf("гриб\n\n");
                    break;
                case 2:
                case 3:
                case 4:
                    printf("гриба\n\n");
                    break;

                default:
                    printf("грибiв\n\n");
                    break;
                }
            }
            printf("\033[0m"); // сброс цвета
        }
    }
}