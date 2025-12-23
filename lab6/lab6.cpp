#include <iostream>
#include <iomanip>
#include <windows.h>

using namespace std;

#define N 9

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    cout << "lab №6 variant 4 (23)" << endl;

    int arr[N][N];
    int counter = 1;

    // make original 0-s arrow
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            arr[i][j] = 0;
        }
    }

    // fill left and right arrsow sectors
    for (int j = 0; j < N; j++) {
        for (int i = 0; i < N; i++) {
            bool leftSector = (j <= i) && (i + j <= N - 1);
            // bool rightSector = (j >= i) && (i + j >= N - 1);

            if (leftSector /*|| rightSector*/) {
                arr[i][j] = counter++;
            }
        }
    }

    // printing final arrow
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << setw(4) << arr[i][j];
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}