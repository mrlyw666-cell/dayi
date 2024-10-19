#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int sum(int num2)
{
	int num3 = 0;
	static int num4 = 3;
	num3++;
	num4 += 2;
	return (num2 + num3 + num4);
}
int main()
{
	int num1 = 0;
	int num2 = 2;
	for (num1 = 0; num1 < 5; num1++)
	{
		printf("%d\n", sum(num2));
	}
	return 0;
}





