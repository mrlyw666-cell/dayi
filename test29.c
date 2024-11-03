#define _CRT_SECURE_NO_WARNINGS 1
//判断闰年
#include<stdio.h>
int main()
{
	int num = 0; 
	for (num = 1000; num <= 2024; num++)
	{
		if (num % 4 == 0)
		{
			if (num % 100 != 0)
			{
				printf("%d ", num);
			}

		}

		if (num % 400 == 0)//不能用else if 否则打印不出来1200等年份
		{
			printf("%d", num);
		}

	
	}
	return 0;

}



