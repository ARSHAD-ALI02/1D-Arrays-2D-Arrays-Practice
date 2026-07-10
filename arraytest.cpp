#include <iostream>
using namespace std;

void Swap() {
    int size;

    cout << "Enter the Size Of Array: ";
    cin >> size;

    int num[size];

    cout << "Enter Numbers For Array: ";
    for (int i = 0; i < size; i++) {
        cin >> num[i];
    }

    int minIndex = 0, maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (num[i] < num[minIndex]) {
            minIndex = i;
        }
        if (num[i] > num[maxIndex]) {
            maxIndex = i;
        }
    }

    // Swap min and max
    swap(num[minIndex], num[maxIndex]);

    // Print result
    for (int j = 0; j < size; j++) {
        cout << "Swapped Min/Max: " << num[j] << endl;
    }
}

int main() {
    Swap();
    return 0;
}
