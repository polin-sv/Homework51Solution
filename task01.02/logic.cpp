#include "logic.h"

int sum_of_digits(int number) {
	int sum = 0;

	while (number > 0) {
		sum += 1;
		number /= 10;
	}
	return sum;
}