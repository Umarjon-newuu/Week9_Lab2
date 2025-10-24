#include <iostream>
using namespace std;

int main() {
    int n, grade, sum=0;
    cout << "Enter the number of students(1-100): "; cin>>n;
    for (int i = 1; i <= n; i++) {
        cout<<"Enter the grade of student "<<i<<" (0-100): "; cin>>grade;
        sum+=grade;
    }
    cout<<"Average grade: "<<sum/n;

    return 0;
}
