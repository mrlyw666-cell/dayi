#define _CRT_SECURE_NO_WARNINGS 1
//判断1--100素数的函数写法
#include<stdio.h>
#include<math.h>
int is_prime(num1)
{
	int num2 = 0;
	for (num2 = 2; num2 <= (int)sqrt(num1); num2++)
	{
		if (num1 % num2 == 0)
		{
			return 0;
		}
		else
		{
			return 1;
			//return 直接跳出函数
			//break 则是跳出循环 这样来看return跳出的范围更大

		}
	}

}
int main()
{
	int num1 = 0;
	//判断num1是不是素数
	for(num1 =1 ; num1<=100 ;num1++)
	{
		if (is_prime(num1))
		{
			printf("%d ", num1);

		}
	}
	
	return 0;
}











