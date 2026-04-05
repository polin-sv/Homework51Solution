#include "logic.h"

int main() {
	int number, x;
	cout << "input your number: ";
	cin >> number;
	
	cout << "input your power: ";
	cin >> x;

	cout << power(number, x);

	return 0;
}