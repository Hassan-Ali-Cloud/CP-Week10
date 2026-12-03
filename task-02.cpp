#include<iostream>
using namespace std;
int main() {
	int n = 0,int i=1;
	cout << "Enter a Number : ";
	cin >> n;
	while (i <= 10) {
		cout << n << " * " << i << " = "<<i * n << endl;
		i = i + 1;
	}
	return 0;
}