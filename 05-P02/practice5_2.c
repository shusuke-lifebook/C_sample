#include <stdio.h>

void func(int* a) { *a *= 10; }

int main(void) {
	int i = 10;
	func(&i);
	printf("%d\n", i);
	return 0;
}