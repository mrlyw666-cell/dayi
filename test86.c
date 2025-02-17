#define _CRT_SECURE_NO_WARNINGS 1
//求两个数的最小公倍数
#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	/*int m = a > b ? a : b;
	while (m % a != 0 || m % b != 0)
	{
		m++;
	}
	printf("%d", m);
	*/
	int i = 1;
	while (a * i % b != 0)
	{
		i++;
	}
	printf("%d", a * i);
	return 0;
}
