#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    int acount = 0, bcount = 0;
    while (acount < n && bcount < m) {
        if (*a < * b) {
            *out = *a;
            acount++;
            a++;
            out++;
        }
        else {
            *out = *b;
            bcount++;
            b++;
            out++;
        }
    }
    for (int i = 0; i < (n-acount); i++) {
        *out = *a;
        a++;
        out++;
    }
    for (int i = 0; i < (m-bcount); i++) {
        *out = *b;
        b++;
        out++;
    }
}
int main() {
    int n,m; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> m;
    int arr1[m];
    for (int i = 0; i < m; i++) {cin >> arr1[i];}
    int out[n+m];
    int *a = arr;
    int *b = arr1;
    int *out1 = out;
    mergeSorted(a, n, b, m, out1);
    for (int i = 0; i < m+n; i++) {
        cout << out[i] << " ";
    }
}

