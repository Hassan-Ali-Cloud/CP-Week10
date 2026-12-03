
#include<iostream>
using namespace std;

int main() {

    int n = 0, i = 1;
    int sum = 1;

    int base = 0, exp = 0, ans = 1;
    int m = 1;

    // Factorial
    cout << "Enter n (0-12): ";
    cin >> n;

    while (n >= 1) {
        sum = sum * n;
        n--;
    }

    cout << "Factorial: " << sum << endl;

    // Power
    cout << "Enter Base: ";
    cin >> base;

    cout << "Enter Exponent: ";
    cin >> exp;

    while (m <= exp) {
        ans = ans * base;
        m++;
    }

    cout << "Answer: " << ans << endl;

    return 0;
}
