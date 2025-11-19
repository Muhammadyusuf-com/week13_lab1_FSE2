#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;
void swapRef(int &a, int &b) {
    int x = a;
    a = b;
    b = x;
}
void swapPtr(int *a, int *b) {
    int x = *a;
    *a = *b;
    *b = x;
}


int main() {
    int x,y; cin >> x >> y;
    swapRef(x,y);
    cout << "Using reference: " <<endl;
    cout << x << " " << y << endl;
    int *a = &x, *b = &y;
    swapPtr(a,b);
    cout << "Using pointer: " <<endl;
    cout << x << " " << y << endl;
}
