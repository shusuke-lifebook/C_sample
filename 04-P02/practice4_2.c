#include <stdio.h>

double triangle_area(double height, double base) { return height * base / 2.0; }

void print_hello(int count) {
	for (int i = count; i > 0; i--) {
		printf("Hello\n");
	}
}

double rectangle_area(double width, double height) { return width * height; }

int absolute_value(int value) {
	if (value < 0) {
		return -value;
	} else {
		return value;
	}
}

double average(double a, double b, double c) { return (a + b + c) / 3.0; }

int main(void) {
	double s = triangle_area(10.0, 3.0);
	printf("%f\n", s);

	print_hello(3);

	printf("%d\n", absolute_value(5));
	printf("%d\n", absolute_value(-3));

	printf("%f\n", average(1.0, 2.0, 3.0));

	return 0;
}