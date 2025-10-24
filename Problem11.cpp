#include <iostream>
using namespace std;

bool isPrime(int n, int d) {
    if (n < 2) return false;
    if (d*d > n) return true;
    if (n % d == 0) return false;
    return isPrime(n, d + 1);
}
bool isPrime(int n) { return isPrime(n, 2); }
int main() {
    int n; cin >> n;
    cout << (isPrime(n) ? "Prime" : "Not prime") << '\n';
}
