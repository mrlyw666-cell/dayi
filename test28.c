#define _CRT_SECURE_NO_WARNINGS 1
//在0到100之间猜大小的游戏
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void menu()
{
	printf("******************\n");
	printf("**  1:play      **\n");
	printf("**  0:exit      **\n");
	printf("******************\n");

}
void game()
{   //生成随机数用rand函数 其头文件是include<stdlib.h>
	int ret = rand() % 100 + 1;
	//生成一个0到100的随机数 rand函数生成的数字在0到32767之间的数字
	int num = 0;
	
	while (1)
	{
		scanf("%d", &num);
		if (num < ret)
		{
			printf("猜小了\n");
		}
		else if (num > ret)
		{
			printf("猜大了\n");
		}
		else
		{
			printf("恭喜你 猜对了\n");
			break;
		}
	}
}

int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	//NULL为空指针 空指针不指向任何数据
	//c语言中 time函数会返回时间戳 具体时间戳只是看博客csdn
	//rand函数使用之前要使用一个strand函数来设置随机数的生成器
	//strand函数在程序中调用一次就可以 不需要频繁调用
	do
	{
		menu();//打印菜单
		printf("请选择:");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			printf("游戏开始\n");
			game();// 游戏的逻辑就在game函数内
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误 请重新选择\n");
			break;

		}
		
	} while (input);




	return 0;

}




