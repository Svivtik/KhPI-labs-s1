#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    srand(time(0));
    // Тест 1: Заздалегідь заданий масив
    cout << "--- Тест 1: Заздалегідь заданий масив ---" << endl;
    // int arr[] = {10, 3, 1, 4, 5, 2, 9, 8, 0};
    int arr[5] = {1, 2, 3 , 4, 5};
    int N = sizeof(arr) / sizeof(int);
    
    cout << "Тестовий масив: ";
    for (int i = 0; i < N; i++) {
        cout << arr[i] << "  ";
    }
    cout << endl;
    
    int count = 0;
    for (int i = 0; i < N - 1; i++) {
        if (arr[i] * arr[i + 1] < 0) {
            count++;
        }
    }
    
    if (count==0){
        cout << "В масиві немає пар з протилежними знаками." << endl;
        cout  << endl;
    }
    else {
    cout << "Кількість пар з протилежними знаками: " << count << endl;
    cout  << endl;
    }

    // Тест 2: Випадково згенерований масив
    cout << "--- Тест 2: Випадково згенерований масив ---" << endl;
    const int SIZE = 15;
    int randomArr[SIZE];
    
    cout << "Випадковий масив (15 елементів): " << endl;
    for (int i = 0; i < SIZE; i++) {
       int min = -20;
       int max = 40;
        //Діапазон значень 
       int range = max - min + 1; // 40 - (-20) + 1 = 61

       randomArr[i] = rand() % range + min; // Результат: rand() % 61 - 20
       cout << randomArr[i] << "  ";
    }
    cout << endl;
    
    count = 0;
    for (int i = 0; i < SIZE - 1; i++) {
        if (randomArr[i] * randomArr[i + 1] < 0) {
            count++;
        }
    }
    cout << "Кількість пар з протилежними знаками: " << count << endl;
    
    return 0;
}
