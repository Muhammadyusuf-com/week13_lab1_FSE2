#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;
void fixNeg(int arr[], int n) {
    int *ptr = arr;
    int *end = arr + n;
    while (ptr != end) {
        if (*ptr < 0) {*ptr = 0;}
        ptr++;
    }
}
int main() {
    int arr[5] = {1,-2,3,-4,5};
    fixNeg(arr, 5);
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
}
