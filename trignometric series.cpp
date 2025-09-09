// this coding is prepared by DEBARANJAN BORAH

#include <iostream>
#include <cmath> // for pow() and sin()

using namespace std;

// Function to compute factorial
long long factorial(int n) {
    long long fact = 1;
    for (int i = 2; i <= n; ++i)
        fact *= i;
    return fact;
}

int main() {
    int n;
    double x, radians, sum = 0;

    cout << "Enter the value of x (in degrees): ";
    cin >> x;

    cout << "Enter the number of terms (n): ";
    cin >> n;

    // Convert degrees to radians
    radians = x * M_PI / 180.0;

    for (int i = 0; i < n; ++i) {
        int power = 2 * i + 1;
        double term = pow(-1, i) * pow(radians, power) / factorial(power);
        sum += term;
    }

    cout << "\nApproximated sin(" << x << ") using " << n << " terms = " << sum << endl;
    cout << "Actual sin(" << x << ") = " << sin(radians) << endl;

    return 0;
}
