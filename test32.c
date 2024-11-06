#define _CRT_SECURE_NO_WARNINGS 1
//函数的写法判断是否为闰年
#include<stdio.h>
int is_leap_year(int num1)
{
	
	if (num1 % 4 == 0 && num1 % 100 != 0 || num1 % 400 == 0)

	{
		return 1;

	}
	return 0;
	//更简单的写法
	//return(num1 % 4 == 0 && num1 % 100 != 0 || num1 % 400 == 0);
	//逻辑语言判断真为！=0的数 假为0
}

int main()
{
	int num1 = 0;
	for (num1 = 1000; num1 <= 2024; num1++)
	{
		if (is_leap_year(num1))
		{
			printf("%d ", num1);


		}

	}

	return 0;

}







