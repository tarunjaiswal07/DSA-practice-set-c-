#include <iostream>
using namespace std;

int fibonacci(int n) {

    int a = 0, b = 1;

    if (n == 0) return 0;   // 0th term
    if (n == 1) return 1;   // 1st term

    int c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b;   // nth Fibonacci number
}

int main() {

    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "nth Fibonacci number = " << fibonacci(n);

    return 0;
}
