// this coding is performed by DEBARANJAN BORAH 

#include <iostream>
using namespace std;

int main() {
    int num, i;
    bool isPrime = true;

    cout << "Enter a positive integer: ";
    cin >> num;

    // Handle numbers less than 2 (not prime)
    if (num <= 1) {
        isPrime = false;
    } else {
        // Check divisibility from 2 to sqrt(num)
        for (i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime)
        cout << num << " is a Prime Number." << endl;
    else
        cout << num << " is NOT a Prime Number." << endl;

    return 0;
}
