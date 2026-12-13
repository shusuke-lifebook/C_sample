#include <stdio.h>

void swap(int *a, int *b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main(void) {
	int a = 2;
	int b = 3;
	printf("a=%d, b=%d\n", a, b);
	printf("swap()を呼び出します\n");
	swap(&a, &b);
	printf("a=%d, b=%d\n", a, b);
	return 0;
}