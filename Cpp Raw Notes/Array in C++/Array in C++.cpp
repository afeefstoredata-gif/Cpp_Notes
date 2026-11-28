#include<iostream>
using namespace std;

int main() {
	//for user input
	int n;
	cout << "Enter the No of Array: " << endl;
	cin >> n;

	int array[n];
	//here we use for loop
	for (int i=0; i < n; i++) {
		cin >> array[i];
	}

	for (int i=0; i < n; i++) {
		cout << array[i] <<"  ";
	}
	return 0;
}