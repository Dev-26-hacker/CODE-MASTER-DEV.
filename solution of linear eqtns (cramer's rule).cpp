// this coding is prepared by DEBARANJAN BORAH

#include <iostream>
using namespace std;

int main() {
    double a1, b1, c1;  // coefficients of first equation
    double a2, b2, c2;  // coefficients of second equation
    double D, Dx, Dy, x, y;

    cout << "Enter coefficients for equation 1 (a1 b1 c1): ";
    cin >> a1 >> b1 >> c1;

    cout << "Enter coefficients for equation 2 (a2 b2 c2): ";
    cin >> a2 >> b2 >> c2;

    // Calculate determinant
    D  = a1 * b2 - a2 * b1;
    Dx = c1 * b2 - c2 * b1;
    Dy = a1 * c2 - a2 * c1;

    if (D != 0) {
        // Unique solution
        x = Dx / D;
        y = Dy / D;
        cout << "Unique Solution: x = " << x << ", y = " << y << endl;
    } 
    else {
        // Check for infinite solutions or no solution
        if (Dx == 0 && Dy == 0) {
            cout << "The system has infinitely many solutions." << endl;
        } else {
            cout << "The system has no solution." << endl;
        }
    }

    return 0;
}
