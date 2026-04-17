#include <iostream>
using namespace std;

int main() {
    int a, b, min;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    min = (a < b) ? a : b;

    cout << "Minimum = " << min;

    return 0;
}
