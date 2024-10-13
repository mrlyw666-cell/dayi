#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int num1 = 0;
	int num2 = 0;
	while (scanf("%d %d", &num1, &num2) != EOF)
	{
		if (num1 > num2)
			printf("较大的数%d\n", num1);
		else if (num1 < num2)
			printf("较小的数%d\n", num1);
		else
			printf("%d=%d\n", num1, num2);
	}
	return 0;
}









