#include <stdio.h>

int main(void) {
	int age = 20;

	if (age < 18) {
		printf("まだ選挙権がありません\n");
	} else {
		printf("投票にいきましょう\n");
	}
	return 0;
}