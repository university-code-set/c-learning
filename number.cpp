#include<stdio.h>
int main() {
	int a , a1, a2, a3, a4;
	scanf_s("%d", &a);
	a1 = a % 10; //获取个位
	a2 = a / 10 % 10; //获取十位
	a3 = a / 100 % 10; //获取百位
	a4 = a / 1000 % 10; //获取千位，以此类推

	printf("%d%d%d%d", a1,a2,a3,a4);
	return 0;
}