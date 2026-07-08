#include <iostream>
using namespace std;
int main() {
    int n;
    float marks, total = 0;
    cout << "Enter number of subjects: ";
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cout << "Enter marks of subject " << i << ": ";
        cin >> marks;
        if(marks >= 90) total += 4.0;
        else if(marks >= 80) total += 3.0;
        else if(marks >= 70) total += 2.0;
        else if(marks >= 60) total += 1.0;
        else total += 0.0;
    }
    float cgpa = total / n;
    cout << "Your CGPA is: " << cgpa;
    return 0;
}
