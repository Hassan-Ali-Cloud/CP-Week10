#include<iostream>
using namespace std;
int main() {
	int n = 0, m=0;
	cout << "Enter a number : " << endl;
	cin >> m;
	n = m;
	cout << "Counting up : ";
	while (n > 0) {
		cout << n << " ";
		n = n - 1;
	}

	int i = 0;
	cout << "\nCounting up : ";
	while (i <= m) {
		cout << i << " ";;
		i = i + 1;
	}


	return 0;
}