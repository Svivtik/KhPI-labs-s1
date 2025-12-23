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
#include <vector>
#include <numeric>
#include <iomanip>

using namespace std;

int processArray(const vector<int>& arr, int M, int N) {
    // Create 2D array
    vector<vector<double>> matrix(M, vector<double>(N));
    for (int i = 0; i < M; ++i) {
        for (int j = 0; j < N; ++j) {
            matrix[i][j] = arr[i * N + j];
        }
    }

    cout << "2D Array:\n";
    for (const auto& row : matrix) {
        for (const auto& val : row) {
            cout << setw(8) << val << " ";
        }
        cout << "\n";
    }

    double totalAvgSum = 0.0;

    // Process each row
    for (int i = 0; i < M; ++i) {
        double rowSum = accumulate(matrix[i].begin(), matrix[i].end(), 0.0);
        double rowAvg = rowSum / N;
        totalAvgSum += rowAvg;

        for (int j = 0; j < N; ++j) {
            matrix[i][j] *= rowAvg;
        }
    }

    cout << "\nProcessed 2D Array:\n";
    for (const auto& row : matrix) {
        for (const auto& val : row) {
            cout << setw(12) << fixed << setprecision(2) << val << " ";
        }
        cout << "\n";
    }

    return static_cast<int>(totalAvgSum);
}

int main() {
    int M, N;
    cout << "Enter number of rows (M): ";
    cin >> M;
    cout << "Enter number of columns (N): ";
    cin >> N;

    vector<int> arr(M * N);
    cout << "Enter " << M * N << " elements for the array:\n";
    for (int i = 0; i < M * N; ++i) {
        cin >> arr[i];
    }

    int totalAvgSum = processArray(arr, M, N);

    cout << "\nSum of average values of rows: " << totalAvgSum << "\n";

    return 0;
}