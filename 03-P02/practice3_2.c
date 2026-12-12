#include <stdio.h>

int main(void) {
	int a = 2022;
	if (a % 3 == 0) {
		printf("3で割り切れます\n");
	} else {
		printf("3で割り切れません\n");
	}
	return 0;
}