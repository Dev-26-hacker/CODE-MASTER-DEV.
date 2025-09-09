// this coding is prepared by DEBARANJAN BORAH

#include <iostream>
using namespace std;

int main() {
    int m, n;

    // Input number of rows and columns
    cout << "Enter number of rows (m): ";
    cin >> m;

    cout << "Enter number of columns (n): ";
    cin >> n;

    // Declare 2D array
    int matrix[100][100];  // Max size: 100x100

    // Input matrix elements
    cout << "Enter elements of the matrix (" << m * n << " elements):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    // Print matrix in matrix form
    cout << "\nThe matrix is:\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
