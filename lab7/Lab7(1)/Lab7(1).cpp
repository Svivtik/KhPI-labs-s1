// ЛАБОРАТОРНА РОБОТА № 7     Двовимірні  масиви і функції  
// Створити функцію, яка на вхід приймає одновимірний масив.
// Дії, які виконуються всередині функції:
// – з одновимірного масиву розміром M x N елементів створити двомірний масив з M стовпцями і N рядками та надрукувати його;
// – даний двомірний масив обробляється згідно з варіантом та друкується результат перетворення двовимірного масиву;
// – цей двомірний масив перетворюється назад в одновимірний.
// Одновимірний масив друкується в основній програмі, двовимірний – у функції.
// Завдання
// 4	Помножити кожен елемент кожного рядка матриці на середнє значення елементів відповідного рядка. Повернути з функції суму середніх значень рядків матриці.
#include <iostream>
#include <iomanip>
#include <windows.h>

using namespace std;

#define N 3
#define M 3

double Lab(double arr1[]);
void F1(int arr2[], int sizeOfarr);

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int arr3[100];
    F1 (arr3, 15);
    cout << endl;

    double arr1[N * M] = {5, 7, 4, 8, 2, 6, 9, 1, 3};

    cout << "Одновимірний масив (до функції):" << endl;
    for (int i = 0; i < N * M; i++)
    {
        cout << setw(4) << fixed << setprecision(0) << arr1[i];
    }
    cout << endl;

    double sumOfAverages = Lab(arr1);

    cout << "\n Одновимірний масив (після функції):" << endl;
    for (int i = 0; i < N * M; i++)
    {
        cout << fixed << setprecision(2) << setw(8) << arr1[i];
    }
    cout << endl;

    cout << "\nСума середніх значень рядків: " << sumOfAverages << endl;
    cout << endl;

    return 0;
}

double Lab(double arr1[])
{
    double mas2[N][M];
    double totalAvgSum = 0;

    cout << "\n Перетворення в двовимірний масив:" << endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {

            // Перетворення індексу
            mas2[i][j] = arr1[i * M + j];
            cout << setw(3) << fixed << setprecision(0) << mas2[i][j];
        }
        cout << endl;
    }

    cout << "\n Кожен елемент домножений на середнє значення відповідного рядка:" << endl;
    for (int i = 0; i < N; i++) {
        double rowSum = 0;

        // сума елементів рядка
        for (int j = 0; j < M; j++) {
            rowSum += mas2[i][j];
        }

        // Середнє значення
        double avg = rowSum / M;
        totalAvgSum += avg;

        // Множення на середнє значення
        for (int j = 0; j < M; j++) {
            mas2[i][j] = mas2[i][j] * avg;
            cout << fixed << setprecision(2) << setw(8) << mas2[i][j];
        }
        cout << endl;
    }

    // Нове записування в одновимірний масив
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            arr1[i * M + j] = mas2[i][j];
        }
    }

    return totalAvgSum;
}

void F1(int arr2[], int sizeOfarr) {
    for (int i = 0; i < sizeOfarr; i++) {
        arr2[i] = rand() % 5;
        cout << setw(4) << arr2[i];
    }
}