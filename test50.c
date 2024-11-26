#define _CRT_SECURE_NO_WARNINGS 1
//扫雷游戏
#include"test(game)50.h"
void game()
{
	char mine[Rows][Cols] = { 0 };//布置好的雷的信息
	char show[Rows][Cols] = { 0 };//排查出的雷的信息
	//排查坐标时 为了防止坐标的越界 我们需要给数组加两行两列
	//初始化棋盘
	init_board(mine, Rows, Cols, '0');
	init_board(show, Rows, Cols, '*');
	//打印棋盘
	print_board(show, Row, Col);
	//布置雷
	set_mine(mine, Row, Col);
	//print_board(mine, Row, Col);//写代码中途可以借用看布雷情况 方便后续写作
	//排查雷
	find_mine(mine, show, Row, Col);
}
void menu()
{
	printf("***************************\n");
	printf("******     1.play   *******\n");
	printf("******     0.exit   *******\n");
	printf("***************************\n");
}
void test()
{
	srand((unsigned int)time(NULL));
	//时间戳生成随机数字
	//后面布雷随机坐标的生成会用到 与rand连用
	int input = 0;
	do
	{
		menu();//打印菜单
		printf("请选择");
		scanf("%d", &input);
		switch(input)
		{
		case 1:
			printf("游戏开始\n");
			game();
			break;
		case 0:
			printf("退出游戏");
			break;
		default:
			printf("选择错误 请重新选择\n");
			break;
		}


	} while (input);
}
int main()
{
	test();
	return 0;
}





