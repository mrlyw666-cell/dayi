#define _CRT_SECURE_NO_WARNINGS 1
//喝汽水 1瓶汽水1元 2个空瓶可以换1瓶汽水 给n元可以喝多少瓶汽水
#include<stdio.h>
int main()
{
	int money = 0;
	scanf("%d", &money);
	int total = 0;
	int empty = 0;
	total = money;//买
	empty = money;//喝
	while (empty >= 2)
	{
		total += (empty / 2);
		empty = (empty / 2) + (empty % 2);
	}
	printf("%d", total);
	return 0;
}

