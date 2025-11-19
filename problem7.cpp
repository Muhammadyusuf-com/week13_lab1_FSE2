#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

int* findMax(int arr[], int size) {
    int *ptr = arr;
    int max = INT_MIN;
    int *maxPtr = ptr;
    for (int i = 0; i < size; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
            maxPtr = ptr;
        }
    }
    return maxPtr;
}
int main() {
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {cin >> arr[i];}
    cout << findMax(arr, n) << endl;
}
