#define _CRT_SECURE_NO_WARNINGS 1
//谋杀案 4名凶手
//以下为4名嫌疑犯供词
//A说：不是我
//B说：是c
//C说：是d
//D说：c在胡说
//三人说了真话一个人说了假话
#include<stdio.h>
int main()
{
	char killer = 0;
	for (killer = 'a'; killer <= 'd'; killer++)
	{
		if (((killer != 'a') + (killer == 'c') + (killer == 'd') + (killer != 'd')) == 3)
		{
			printf("%c\n", killer);
		}
	}
	return 0;
}