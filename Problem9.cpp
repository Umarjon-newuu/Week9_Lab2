#include <iostream>
using namespace std;


int maxDigit(int n) {
    n = abs(n);      // for handling neg numbesr
    if (n < 10)
        return n;
    int last = n % 10;
    int restMax = maxDigit(n / 10);
    return (last > restMax) ? last : restMax;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Maximum digit is: " << maxDigit(n) << endl;
    return 0;
}
