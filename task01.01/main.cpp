#include "logic.h"

int main() {
	int number;
	cout << "input your number: ";
	cin >> number;

	cout << "sum of digits is " << sum_of_digits(number);

	return 0;
}