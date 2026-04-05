#include "logic.h"

int power(int number, int x) {
	int result = 1;

	while (x > 0) {
		result *= number;
		x--;
	}
	return result;
}