#include <stdio.h>

int main(void) {
	int scores[3] = {10, 20, 30};
	printf("scores[0]のアドレスは%p\n", &scores[0]);
	printf("scores[1]のアドレスは%p\n", &scores[1]);
	printf("scores[2]のアドレスは%p\n", &scores[2]);
	return 0;
}