#include <iostream>
#include <cmath>
using namespace std;

/*
  This program checks whether a number is prime.
  A prime number is divisible only by 1 and itself.
*/

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    // Handle edge cases
    if (n <= 1) {
        cout << "Not a Prime Number" << endl;
        return 0;
    }

    // Check divisibility
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            cout << "Not a Prime Number" << endl;
            return 0;
        }
    }

    cout << "Prime Number" << endl;

    return 0;
}
