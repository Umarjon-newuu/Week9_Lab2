#include <iostream>
using namespace std;

int countDigits(int n) {
    n = abs(n);

    if (n < 10)
        return 1;
    return 1 + countDigits(n / 10);
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Number of digits: " << countDigits(n) << endl;
    return 0;
}
