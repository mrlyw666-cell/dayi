#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>//rand srand
#include<time.h>//time
#define easy_mode 10//布置雷的个数(类似于模式难度)
#define Row 9//9*9宫格
#define Col 9
#define Rows Row+2//上下左右各多一维 防止数组访问越界
#define Cols Col+2
//初始化棋盘
void init_board(char board[Rows][Cols], int ros, int cols, char set);
//打印棋盘
void print_board(char board[Rows][Cols], int row, int col);
//布置雷
void set_mine(char mine[Rows][Cols], int row, int col);
//排查雷
void find_mine(char mine[Rows][Cols], char show[Rows][Cols], int row, int col);
