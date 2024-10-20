#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	double score[5] = { 0.0 };// 0 1 2 3 4
	int num1 = 0;
	while (num1 < 5)
	{
		int num2 = 0;
		double sum = 0.0;
		while (num2 < 5)
		{//输入和求和
			scanf("%lf", &score[num2]);
			sum += score[num2];
			num2++;
		}
		num2 = 0;
		while (num2 < 5);
		{//输出	
			printf("%.1lf", score[num2]);
			num2++;
		}
		printf("%.1lf\n", sum);
		num1++;
	}

	return 0;





}









