#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

void setToHundred(int** n) {
    **n = 100;
}
int main() {
    int n = 0;
    int *a = &n;
    int **b = &a;
    setToHundred(b);
    cout << n << endl;
}
