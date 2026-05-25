#include <stdio.h>
int main() {
	int heads, feet, M, N;
	printf("��������ͷ��:");
	scanf("%d", &heads);
	printf("�������ܽ���:");
	scanf("%d", &feet);
	M = (2 * heads) - (feet / 2);
	printf("%d", M);
	N = (feet / 2) - (heads);
	printf("%d", N);
	return 0;



}