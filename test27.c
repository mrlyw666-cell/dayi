#define _CRT_SECURE_NO_WARNINGS 1
//写一个代码 输入密码登录 三次机会
//假设密码是"123456"
#include<stdio.h>
int main()
{
	int num = 0;
	char password[20] = { 0 };//字符数组 可以放字符串
	int flag = 0;
	for (num = 1; num <= 3; num++)
	{
		printf("请输入密码\n");
		scanf("%s", password);
		if (0 == strcmp(password, "123456"))
		//判断两个字符串是否相等用 strcmp函数 不能直接用==
		//int num == strcmp(password,"123456")
		//如果第一个字符串小于第二个字符串 那么返回一个小于0的数字
		//如果第一个字符串大于第二个字符串 那么返回一个大于0的数字
		//如果第一个字符串等于第二个字符串 那么返回一个等于0的数字
		{
			printf("密码输入正确 登录成功");
			flag = 1;
			break;
		}
		else
			printf("第%d次输入失败", num);

	}
	if (flag == 0)
		printf("三次密码输入均错误 登录失败 请退出");

	return 0;
}





