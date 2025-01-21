#define _CRT_SECURE_NO_WARNINGS 1
//统计二进制中的1的个数
#include<stdio.h>
/*int Number1(int n)
{
	int i = 0;
	int count = 0;
	for(i=0; i<32; i++)
	{
		if (((n >> i) & 1) == 1)
			count++;
	}
	return count;
}*/
//更加巧妙的方法
int Number1(int n)
{
	int count = 0;
	while (n)
	{
		n = n & (n - 1);
		count++;
	}
	return count;
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	int ret = Number1(n);
	printf("%d", ret);
	return 0;
}




