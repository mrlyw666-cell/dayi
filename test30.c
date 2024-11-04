#define _CRT_SECURE_NO_WARNINGS 1
//打印1--100之间的素数
#include<stdio.h>
#include<math.h>
int main()
{
	
	int num1 = 0;
	for (num1 = 1; num1 <= 100; num1++)
	{
		int flag = 1;
		int num2 = 0;
		//for (num2 = 2; num2 <= num1 - 1; num2++)
		//更快的解法
		for(num2 = 2; num2 <= (int)sqrt(num1); num2++)//***
		{
			if (num1 % num2 == 0)
			{
				flag = 0;
				break;
			}


		}
		if (flag == 1)
		{
			printf("%d ", num1);
		}

	}
	return 0;
}
