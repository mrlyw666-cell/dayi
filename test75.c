#define _CRT_SECURE_NO_WARNINGS 1
//判断水仙花数
#include<stdio.h>
#include<math.h>
int main()
{
	int i = 0;
	for (i = 0; i <= 1000000; i++)
	{
		//判断几位数
		int count = 1;
		int tmp = i;
		while (tmp > 9)
		{
			tmp /= 10;
			count++;
		}
		tmp = i;
		int sum = 0;
		while (tmp)
		{
			sum += pow(tmp % 10, count);
			tmp /= 10;
		}
		if (sum == i)
		{
			printf("%d ", i);
		}
	}
	return 0;
}
