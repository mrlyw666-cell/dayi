#define _CRT_SECURE_NO_WARNINGS 1
//系统关机的小程序
#include<stdio.h>
#include<stdlib.h>
int main()
{
	char arr[20] = { 0 };
	system("shutdown -s -t 60");
	while (1)
	{
		printf("你的电脑将在一分钟后关机 请输入 取消即可取消\n");
		scanf("%s", arr);//数组名字本来就是地址
		//判断
		if (0 == strcmp(arr, "取消"))
		{
			printf("OK已经取消了关机");
			system("shutdown -a");
			break;

		}
	}
	return 0;
}
