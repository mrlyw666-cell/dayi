#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include"test(game)49.h"
void menu()
{
	printf("***********************\n");
	printf("*****   1.play    *****\n");
	printf("*****   0.exit    *****\n");
	printf("***********************\n");
}
void game()
{
	char ret = 0;
	char board[Row][Col];
	//初始化棋盘
	init_board(board, Row, Col);
	//打印棋盘
	print_board(board, Row, Col);
	while (1)
	{
		play_move(board, Row, Col);
		print_board(board, Row, Col);
		//判断输赢
		//电脑赢# 玩家赢* 平局 P 游戏继续 C
		char ret = is_win(board, Row, Col);
		if (ret != 'C')
			break;
		computer_move(board, Row, Col);
		print_board(board, Row, Col);
		//判断输赢
		ret = is_win(board, Row, Col);
		if (ret != 'C')
			break;
	}
	if (ret == '#')
		printf("电脑胜利\n");
	else if (ret == '*')
		printf("玩家胜利\n");
	else if (ret == 'P')
		printf("游戏平局\n");
}
void test()
{   
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		menu();
		printf("请选择");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			printf("游戏开始\n");
			game();
			break; 
		case 0:
			printf("退出游戏\n");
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




