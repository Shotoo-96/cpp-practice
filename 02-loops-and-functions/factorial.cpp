#include <iostream>
using namespace std;

long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n < 0) cout << "Factorial is not defined for negative numbers" << endl;
    else cout << n << "! = " << factorial(n) << endl;

    return 0;
}