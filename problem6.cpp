#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

void printValid(char* p) {
    if (p != nullptr) {
        cout << *p << endl;
    }
    else {cout << "Null";}
}

int main() {
    char c;
    cin >> c;
    char *n = &c;

    if (*n == 'n'){printValid(nullptr);}
    else {printValid(n);}

}
