// this coding is prepared by DEBARANJAN BORAH

#include <iostream>
#include <cmath>   // for pow() function
using namespace std;

int main() {
    double principal, rate, time;
    double simpleInterest, compoundInterest;

    // Input values
    cout << "Enter Principal amount: ";
    cin >> principal;

    cout << "Enter Rate of Interest (%): ";
    cin >> rate;

    cout << "Enter Time (in years): ";
    cin >> time;

    // Calculate Simple Interest
    simpleInterest = (principal * rate * time) / 100.0;

    // Calculate Compound Interest
    compoundInterest = principal * (pow((1 + rate / 100.0), time)) - principal;

    // Output results
    cout << "\nSimple Interest = " << simpleInterest << endl;
    cout << "Compound Interest = " << compoundInterest << endl;

    return 0;
}
