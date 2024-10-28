#define _CRT_SECURE_NO_WARNINGS 1
//计算1！+2！+3!+...+100!的总和
#include<stdio.h>
/*int main()
{
	int num1 = 0;
	int num2 = 0;
	int ret = 0;
	int sum = 0;
	for (num1 = 1; num1 <= 100; num1++)
	{
		ret = 1;
		for (num2 = 1; num2 <= num1; num2++)
		{
			ret *= num2;
		}
		sum += ret;	
		printf("%d", sum);
	}
	return 0;
}*/
//更简单的方法
int main()
{
	int num = 0;
	int ret = 1;
	int sum = 0;
	for (num = 1; num <= 100; num++)
	{
		ret *= num;

		sum += ret;
	}

	printf("%d", sum);
	return 0;
}





