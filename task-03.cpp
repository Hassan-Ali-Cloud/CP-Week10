#include<iostream>
using namespace std;
int main() {
    int n = 0, i = 1;
    int subjectMarks, sum = 0;
    cout << "Enter the number of subjects : ";
    cin >> n;
    while (i <= n) {
        cout << "Enter the marks of Subject " << i << ": " << endl;
        cin >> subjectMarks;
        sum = sum + subjectMarks;
        i++;
    }
    cout << "Total Numbers : " << sum << endl;
    cout << "Average : " << (float)sum / n;
    return 0;
}