#define _CRT_SECURE_NO_WARNINGS 1
//两个int整数中的二进制表达中有多少个不同的bit位
#include<stdio.h>
/*int different(int m, int n)
{
	int i = 0;
	int count = 0;
	for (i = 0; i < 32; i++)
	{
		if (((m >> i) & 1) != ((n >> i) & 1))
			count++;
	}
	return count;
}*/
int different(int m, int n)
{
	int count = 0;
	int i = m ^ n;
	while (i)
	{
		i = i & (i - 1);
		count++;
	}
	return count;
}
int main()
{
	int m = 0;
	int n = 0;
	scanf("%d %d", &m, &n);
	int ret = different(m, n);
	printf("%d", ret);
	return 0;
}

