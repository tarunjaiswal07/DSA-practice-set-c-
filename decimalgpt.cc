#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the decimal value: ";
    cin >> n;

    int ans = 0;
    int place = 1;

    while (n > 0) {
        int bit = n & 1;     // Get LSB
        ans += bit * place;  // Add bit in correct decimal place
        place *= 10;         // Move to next binary digit place
        n >>= 1;             // Right shift
    }

    cout << "Answer is: " << ans << endl;
    return 0;
}
