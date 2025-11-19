#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;
void avg(const double* arr, int size, double* result) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    *result = sum /size;
}
int main() {
    int n = 0;
    cin >> n;
    double arr[n];
    for (int i = 0; i < n; i++) {cin >> arr[i];}
    double *m = arr;
    double *result;
    avg(m, n, result);
    cout << *result << endl;
}
