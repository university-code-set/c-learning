#include <stdio.h>
int main() {
	char a;
	float b = 5;
	double c = 5;
	a = 'w';
	// %c：打印字符型
	// %d：打印整型(十进制)
	// %#o：十进制数前加0
	// %#x：十进制数前加0x
	// %f：打印浮点数
	// %p：以地址的形式打印
	// %x：以16进制打印（字母小写）
	// %X：以16进制打印（字母大写）
	// %o：以8进制打印
	// %lf：打印双精度型数据
	printf("%c\n", a);
	printf("%f\n", b);
	printf("%.2lf\n", c);//保留两位小数
	printf("%.3lf\n", c);//保留三位小数
	return 0;
}