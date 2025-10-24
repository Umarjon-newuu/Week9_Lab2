#include <iostream>
using namespace std;

int rev(int n) {
    if(n<10) {
        cout<<n;
        return 0;
    }else {
        cout<<n%10;
        return rev(n/10);
    }
}

int main() {
    int n;
    cin>>n;
    cout<<rev(n);

    return 0;
}