#include <stdio.h>

int main(void) {
	int scores[] = {10, 20, 30};
	int *p = scores; // 配列の先頭アドレスをポインタに代入

	printf("*pの値は%d\n", *p);
	printf("p[0]の値は%d\n", p[0]);
	printf("p[1]の値は%d\n", p[1]);
	printf("p[2]の値は%d\n", p[2]);

	return 0;
}