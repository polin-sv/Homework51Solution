#include "logic.h"

int sum_of_digits(int number) {
	if (number <= 9) {
		return 1;
	}

	return 1 + sum_of_digits(number / 10);
}