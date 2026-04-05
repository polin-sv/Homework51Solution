#include "logic.h"

int power(int number, int x) {

	if (x == 0) {
		return 1;
	}
	if (x == 1) {
		return number;
	}

	return number * power(number, x - 1);
}