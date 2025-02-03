#define _CRT_SECURE_NO_WARNINGS 1
//将一个正整数n转化为6进制的形式
#include<stdio.h>
//递归写法
void print(int m)
{
	if (m > 5)
	{
		print(m / 6);
	}
	printf("%d ", m % 6);
}
int main()
{
	int m = 0;
	scanf("%d", &m);
	print(m);
	//一般写法
	/*int m = 0;
	int arr[30] = { 0 };
	scanf("%d", &m);
	int i = 0;
	while (m)
	{
		arr[i++] = m % 6;
		m /= 6;
	}
	for (--i; i >= 0; i--)
	{
		printf("%d ", arr[i]);
	}
	*/
	return 0;
}