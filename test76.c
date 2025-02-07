#define _CRT_SECURE_NO_WARNINGS 1
//求Sn = a + aa + aaa + aaaa + aaaaa的前5项之和，其中a是一个数字，
//例如：2 + 22 + 222 + 2222 + 22222
#include<stdio.h>
int main()
{
	int a = 0;
	int k = 0;
	scanf("%d %d", &a, &k);
	int sum = 0;
	int i = 0;
	int n = 0;
	for (i = 0; i < k; i++)
	{
		n = n * 10 + a;
		sum += n;
	}
	printf("%d", sum);
	return 0;
}

