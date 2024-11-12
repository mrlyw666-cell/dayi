#define _CRT_SECURE_NO_WARNINGS 1
//运用函数的递归求num！(一个数的阶乘)
#include<stdio.h>
int fac(num1)
{
	if (num1 <= 1)//必要条件1
		return 1;
	else
		return num1 *= fac(num1 - 1);//必要条件2
}
int main()
{
	int num1 = 0;

	scanf("%d", &num1);

	int num2 = fac(num1);

	printf("%d", num2);

	return 0;
}










