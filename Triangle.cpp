#include <stdio.h>
#include <corecrt_math.h>
int main() {
	int a = 3;
	int b = 4;
	int c = 5;
	double s = (a + b + c) / 2;
	double area;
	area = sqrt(s * (s - a) * (s - b) * (s - c));
	printf("三角形面积为:%.3lf", area);
	return 0;
}