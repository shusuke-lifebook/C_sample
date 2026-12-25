#include <stdio.h>

int main(void) {
	char str[32];
	printf("名前を入力してください\n");
	scanf("%s", str);
	printf("%sさん、こんにちは\n", str);
	return 0;
}