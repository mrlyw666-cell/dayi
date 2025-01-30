#define _CRT_SECURE_NO_WARNINGS 1
//计算一个矩阵中的个个数的和
#include<stdio.h>
int main()
{
	int m = 0;
	int n = 0;
	scanf("%d %d", &m, &n);
	int i = 0;
	int j = 0;
	int sum = 0;
	int tmp = 0;
	for (i = 0; i < m; i++)
	{
		for (j = 0; j < n; j++)
		{
			scanf("%d", &tmp);
			sum = sum + tmp;
		}
	}
	printf("%d", sum);
	return 0;
}

