#define _CRT_SECURE_NO_WARNINGS 1
//分别用while循环 do while循环和for循环计算1+1/2+1/3+...+1/100的总和
#include<stdio.h>
/*int main()
{
	double num = 1.0;
	double sum = 0.0;
	while (num <= 100)
	{
		sum += (1 / num);
		num++;
	}
	printf("%lf", sum);

		return 0;
}*/
/*int main()
{
	double num = 1.0;
	double sum = 0.0;
	do
	{
		sum += (1 / num);
		num++;
	}while(num <= 100);
	printf("%lf", sum);
	return 0;
}*/
int main()
{
	double num = 1.0;
	double sum = 0.0;
	for (num = 1.0; num <= 100; num++)
	{
		sum += (1 / num);

	}
	printf("%lf", sum);
	return 0;
}





















