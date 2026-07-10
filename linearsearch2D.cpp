#include <iostream>
using namespace std;

void searchMatrix(int matrix[][100], int rows, int cols, int target) {
    bool found = false;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] == target) {
                cout << "Found " << target << " at cell [" << i << "][" << j << "]\n";
                found = true;
            }
        }
    }
    if (!found) {
        cout << target << " not found in matrix "<<endl;
    }
}

int main() {
    int rows, cols, target;

    cout << "Enter rows: ";
    cin >> rows;
    cout << "Enter cols: ";
    cin >> cols;

    int matrix[100][100];

    cout << "Enter elements of matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Enter target to search: ";
    cin >> target;

    searchMatrix(matrix, rows, cols, target);

    return 0;
}
