#include <iostream>
using namespace std;

void reverseArr(int **arr, int size) {
    int *base = *arr;

    int left = 0;
    int right = size - 1;

    while (left < right) {
        int temp = base[left];
        base[left] = base[right];
        base[right] = temp;

        left++;
        right--;
    }
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int *ptr = arr;
    reverseArr(&ptr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}
