#define _CRT_SECURE_NO_WARNINGS 1
//用循环来求解斐波那契数列的的第n个数
#include<stdio.h>
int main()
{
	int num = 0;
	scanf("%d", &num);
	int a = 1;
	int b = 1;
	int c = 1;
	while (num > 2)
	{
		c = a + b;
		a = b;
		b = c;
		num--;
	}
	printf("%d", c);
	return 0;
}


