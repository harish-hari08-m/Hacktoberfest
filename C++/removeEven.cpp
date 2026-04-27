#include <iostream>
using namespace std;

// Updated function signature to handle size updates
int* removeEven(int*& Arr, int& size) {
    int oddCount = 0;

    // First, count how many odd numbers exist
    for (int i = 0; i < size; i++) {
        if (Arr[i] % 2 != 0) {
            oddCount++;
        }
    }

    // Create a new dynamic array of the exact size needed
    int* newArr = new int[oddCount];
    int j = 0;

    for (int i = 0; i < size; i++) {
        if (Arr[i] % 2 != 0) {
            newArr[j++] = Arr[i];
        }
    }

    // Clean up the old memory
    delete[] Arr;

    // Update the original pointer and size
    Arr = newArr;
    size = oddCount;

    return Arr;
}

int main() {
    int size = 10;
    int* arr = new int[size];

    cout << "Before remove even: ";
    for (int i = 0; i < size; i++) {
        arr[i] = i; 
        cout << arr[i] << " ";
    }
    cout << endl;

    // Passing size by reference so it updates automatically
    arr = removeEven(arr, size);

    cout << "After remove even: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
