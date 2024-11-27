#define _CRT_SECURE_NO_WARNINGS 1
#include"test(game)50.h"
void init_board(char board[Rows][Cols], int rows, int cols, char set)
{
	int i = 0;
	for (i = 0; i < rows; i++)
	{
		int j = 0;
		for (j = 0; j < cols; j++)
		{
			board[i][j] = set;
		}
	}
}
void print_board(char board[Rows][Cols], int row, int col)
{
	int i = 0;
	printf("-------扫雷--------\n");
	for (i = 0; i <= row; i++)
	{
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1; i <= row; i++)
	{
		int j = 0;
		printf("%d ", i);
		for (j = 1; j <= col; j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
	printf("-------扫雷--------\n");
}
void set_mine(char mine[Rows][Cols], int row, int col)
{
	int count = easy_mode;
	while (count)
	{ 
		//生成随机下标
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (mine[x][y] == '0')
		{
			mine[x][y] = '1';
			count--;
		}
	}
}
int get_mine_count(char mine[Rows][Cols], int x, int y)
{
	return (mine[x - 1][y] + mine[x - 1][y - 1] + mine[x][y - 1] +
		mine[x + 1][y - 1] + mine[x + 1][y] + mine[x + 1][y + 1] +
		mine[x][y + 1] + mine[x - 1][y + 1] - 8 * '0');

}
void chain_reflect(char mine[Rows][Cols], char show[Rows][Cols], int row, int col, int x, int y)
{
	int i = 0;
	int j = 0;
	if (x >= 1 && x <= col && y >= 1 && y <= row)//防止坐标越界
	{
		if (show[x][y] == '*')//判断是否被排查过
		{
			if (get_mine_count(mine, x, y) == 0)
			{
				show[x][y] = ' ';
				for (i = x - 1; i <= x + 1; i++)
				{
					for (j = y - 1; j <= y + 1; j++)
					{
						chain_reflect(mine, show, row, col, i, j);//递归传递
					}
				}
			}
			else
			{
				int n = get_mine_count(mine, x, y);
				show[x][y] = n + '0';//记下该坐标雷的个数
			}
		}
	}
	return;
}
void find_mine(char mine[Rows][Cols], char show[Rows][Cols], int row, int col)
{
	int x = 0;
	int y = 0;
	int win = 0;
	printf("请输入坐标");
	while (win < (row * col - easy_mode))
	{
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= col && y >= 1 && y <= row)
		{
			if (show[x][y] != '*')
			{
				printf("该坐标被排查过了 请重新输入");
				continue;
			}
			if (mine[x][y] == '1')
			{
				printf("很遗憾 你被炸死了\n");
				print_board(mine, row, col);
				break;
			}
			else
			{
				chain_reflect(mine, show,row , col, x, y);
				print_board(show, row, col);
				win++;
			}
		}
		else
		{
			printf("坐标输入非法 请重新输入\n");
		}
	}
	if (win == (row * col - easy_mode))
	{
		printf("恭喜你雷全部排查完 游戏胜利\n");
	}
}