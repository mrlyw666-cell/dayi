#define _CRT_SECURE_NO_WARNINGS 1
//使用函数递归实现一个数的k次方
#include<stdio.h>
double Pow(int num, int k)
{
	if (k == 0)
		return 1.0;
	else if (k > 0)
		return num * Pow(num, k - 1);
	else
		return 1.0/Pow(num, -k);
}
int main()
{
	int num = 0;
	int k = 0;
	scanf("%d %d", &num, &k);
	double ret = Pow(num, k);
	printf("%lf", ret);
	return 0;
}



