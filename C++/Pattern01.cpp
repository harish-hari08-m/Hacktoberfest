#include <iostream>
using namespace std;

/*
  This program prints a pattern of 1s and 0s.
  Rule:
  If (row + column) is even → print 1
  If (row + column) is odd  → print 0
*/

int main() {
    int n;

    cout << "Enter number of rows: ";
    cin >> n;

    // Validate input
    if (n <= 0) {
        cout << "Please enter a positive number." << endl;
        return 0;
    }

    for (int row = 1; row <= n; row++) {
        for (int col = 1; col <= row; col++) {

            // Check even or odd
            if ((row + col) % 2 == 0) {
                cout << "1 ";
            } else {
                cout << "0 ";
            }

        }
        cout << endl;
    }

    return 0;
}
