#define _CRT_SECURE_NO_WARNINGS 1
//简单计算器
#include<stdio.h>
void menu()
{
	printf("****************************\n");
	printf("****0.exit 1.add************\n");
	printf("****2.sub  3.mul************\n");
	printf("****4.div       ************\n");
	printf("****************************\n");

}
int add(int x, int y)
{
	return x + y;
}
int sub(int x, int y)
{
	return x - y;
}
int mul(int x, int y)
{
	return x * y;
}
int div(int x, int y)
{
	return 0;
}
int main()
{
	int input = 0;
	int x = 0;
	int y = 0;
	int ret = 0;
	do
	{
		menu();
		printf("请选择\n");
		scanf("%d ", &input);
		switch (input)
		{
		case 1:
			scanf("%d %d", &x, &y);
			ret = add(x, y);
			printf("%d\n", ret);
			break;
		case 2:
			scanf("%d %d", &x, &y);
			ret = sub(x, y);
			printf("%d\n", ret);
			break;
		case 3:
			scanf("%d %d", &x, &y);
			 ret = mul(x, y);
			printf("%d\n", ret);
			break;
		case 4:
			scanf("%d %d", &x, &y);
			 ret = div(x, y);
			printf("%d\n", ret);
			break;
		case 0:
			printf("退出计算器\n");
		default:
			printf("选择错误 请重新选择\n");
		}
	} while (input);
	return 0;
}
