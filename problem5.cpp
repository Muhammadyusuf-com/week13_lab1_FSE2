#include <iostream>
using namespace std;

int sum2D(int** m, int r, int c) {
    int sum = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum += *(*(m + i) + j);
        }
    }
    return sum;
}

int main() {
    int r, c;
    cin >> r >> c;


    int** arr = new int*[r];
    for (int i = 0; i < r; i++) {
        arr[i] = new int[c];
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> arr[i][j];
        }
    }

    cout << sum2D(arr, r, c) << endl;


    for (int i = 0; i < r; i++) {
        delete[] arr[i];
    }
    delete[] arr;

    return 0;
}
