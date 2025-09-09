// this coding is prepared by DEBARANJAN BORAH

#include <iostream>   // For input/output
#include <cmath>      // For sqrt() function
using namespace std;

int main() {
    double a, b, c;   // sides of the triangle
    double s, area;

    // Input the sides of the triangle
    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;

    // Check if sides form a valid triangle
    if ((a + b > c) && (a + c > b) && (b + c > a)) {
        // Calculate semi-perimeter
        s = (a + b + c) / 2.0;

        // Heron's formula
        area = sqrt(s * (s - a) * (s - b) * (s - c));

        cout << "The area of the triangle is: " << area << endl;
    } else {
        cout << "The given sides do not form a valid triangle." << endl;
    }

    return 0;
}
