#define _CRT_SECURE_NO_WARNINGS 1
//输入一个代码让 让一串字符分别从两边向中间打印(welcome to ujn)
#include<stdio.h>
#include<string.h>
#include<windows.h>
int main()
{
	char arr1[20] = { "Welcome To UJN" };
	char arr2[20] = { "**************" };
	int left = 0;
	int right = strlen(arr1) - 1;//strlen（）字符串的长度之所以减去1 是因为字符串隐藏\n
	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		Sleep(1000);//Sleep函数是实现睡眠 单位是毫秒 头文件是windows.h
		printf("%s\n", arr2);
		system("cls");//system是一个库函数 可以执行系统的命令 而cls是一个清屏的指令（具体所有的可以看博客csdn）
		left++;
		right--;


	}
	printf("%s", arr2);


	return 0;
}


