#include <stdio.h>
#include <windows.h>


int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    
    short n;      // номер періоду
    double x, y;  
    short dot;      // точка на екрані (кількість відступів)

    for (n = 0; n < 5; n++) {
        
        printf("|   x   |      y     |\n");
        printf("|-------|------------|\n");

        // 1 період 
        for (x = 0; x < 4; x += 0.25) {
            
            if (x < 1) {     // 1-й відрізок з (0,0) до (1,1) 
                y = x;
                // x - 0 / 1 - 0 = y - 0 / 1 - 0;
            }
           
            else if (x < 3) {  //2-й відрізок з (1,1) до (3,-1) 
                y = -x + 2;
                // x - 1.0 / 3.0 - 1.0 = y - 1.0 / 1.0 - (-1.0);
            }
           
            else {   // 3-й відрізок з (3,-1) до (4,0) 
                y = x - 4;
                // x - 3 / 4 - 3 = y - (-1) / (-1) - 1;
            }
            
            printf("| %5.2lf | %10.7lf |", x + n * 4, y);

            // dot = (short)((y + 1) * 10);
            // for (; dot > 0; dot--) {
            //     printf(" ");
            // }
            // printf("*\n");

            dot = (y + 1) * 10;
            if (y - 1 - dot * 10 > 0.5) 
                dot++;
            for (; dot > 0; dot--) 
                printf(" "); // виведення точки графіку
                printf("*\n");
        } 
        printf("\n Період %d/5 завершено. Натисніть Enter для продовження...\n\n", n + 1);
        getchar(); 
    } 

    return 0;
} 

