#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

int countValid(int* arr[], int n) {
    int count = 0;
    int **ptr = arr;
    int **end = arr + n;
    while (ptr != end) {
        if (*ptr != nullptr) {count++;}
        ptr++;
    }
    return count;
}

int main() {
    int a=1,b=2,c=3;
    int *arr[5] = {&a, &b, &c, nullptr, nullptr};
    cout << countValid(arr, 5);
}
