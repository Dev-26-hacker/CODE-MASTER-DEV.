/* this coding is prepared by DEBARANJAN BORAH
Bsc 5th sem 
roll no- 818012310026 */

#include <iostream>
#include <cmath>  // for sqrt()
#include <vector>

using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<double> numbers(n);
    double sum = 0.0, mean, standardDeviation = 0.0;

    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; ++i) {
        cin >> numbers[i];
        sum += numbers[i];
    }

    mean = sum / n;
// DEBARANJAN
    for (int i = 0; i < n; ++i) {
        standardDeviation += pow(numbers[i] - mean, 2);
    }

    standardDeviation = sqrt(standardDeviation / n);  // Use (n - 1) for sample SD

    cout << "\nMean = " << mean << endl;
    cout << "Standard Deviation = " << standardDeviation << endl;

    return 0;
}
