#define _CRT_SECURE_NO_WARNINGS 1
//同循环来写青蛙跳台问题
#include<stdio.h>
int main()
{
	int num = 0;
	scanf("%d", &num);
	int a = 1;
	int b = 2;
	int c = 0;
	if (num == 1)
		printf("%d", a);
	else if (num == 2)
	//这里是与斐波那契数列的区别
		printf("%d", b);
	else
	{
		while (num > 2)
		{
			c = a + b;
			a = b;
			b = c;
			num--;
		}
		printf("%d", c);
	}
	return 0;
}
