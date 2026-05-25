#include <stdio.h>
int main() {
	int H1, M1, H2, M2, sum1, sum2, result;
	printf("请输入第一时段（单位/时）:");
	scanf_s("%d", &H1);
	printf("请输入第一时段（单位/分）:");
	scanf_s("%d",&M1);
	printf("请输入第二时段（单位/时）:");
	scanf_s("%d",&H2);
	printf("请输入第二时段（单位/分）:");
	scanf_s("%d",&M2);
	sum1 = H1 * 100;
	sum2 = H2 * 100;
	sum1 = sum1 + M1;
	sum2 = sum2 + M2;
	result = sum2 - sum1 - (40 * (H2 - H1));
	printf("时差为:%d分钟", result);


}