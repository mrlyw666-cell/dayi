#define _CRT_SECURE_NO_WARNINGS 1
//获取一个数的二进制序列中的奇数位和偶数位
#include<stdio.h>
void print(int n)
{
	int i = 0;
	printf("奇数位");
	for (i = 30; i >= 0; i -= 2)
	{
		printf("%d ", (n >> i) & 1);
	}
	printf("\n");
	printf("偶数位");
	for (i = 31; i >= 1; i -= 2)
	{
		printf("%d ", (n >> i) & 1);
	}
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	print(n);
	return 0;
}