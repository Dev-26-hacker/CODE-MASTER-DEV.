/* this program is prepared by DEBARANJAN BORAH */

#include <iostream>
using namespace std;

int main() {
    int n;
    double sum = 0.0;   // store result (use double for precision)

    cout << "Enter the value of n: ";
    cin >> n;
    
/* my name is DEBARANJAN */

    // Compute the series sum
    for (int i = 1; i <= n; i++) {
        sum += 1.0 / i;   // add reciprocal of i
    }

    cout << "The sum of the series S = 1 + 1/2 + ... + 1/" << n << " is: " << sum << endl;

    return 0;
}
