// ЛАБОРАТОРНА РОБОТА № 3Б    
//  Написати фразу "У мене k грибiв", вводити значення k з екрану. 
//  Наприклад, "у мене 7 грибiв", "у мене 1 гриб", "у мене 11 грибiв", "у мене 222 гриба", " у мене 
// 7214 грибiв", " у мене 7224 гриба" i т.п. 
// Зробити всi можливi перевiрки на невiрно введенi даннi (ввели 0, -5,  4.22,  1s2, ss2).  
// Використовувати оператор switch.

#include <iostream>

int main()
{
    std::setlocale(LC_ALL, "en_US.UTF-8");
    int n;
    while (true)
    {
        printf("Введiть кiлькiсть грибiв (n): ");
        bool scanresult = scanf("%d", &n);
        if (scanresult != 1)
        {
            printf("Помилка: введено не числове значення.\n\n");
            while (getchar() != '\n');
            continue;
        }

        if (n <= 0) {
            printf("Помилка: кiлькiсть грибiв має бути бiльшою за нуль.\n\n");
            
            //printf("\n Натиснiть Enter, щоб спробувати знову...");
            while (getchar() != '\n' /*&& getchar() != EOF*/);

            continue;
        }

        else
        {
            if (n % 100 >= 11 && n % 100 <= 14)
            {
                printf("грибiв\n\n");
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
        }
    }
}