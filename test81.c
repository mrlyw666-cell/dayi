#define _CRT_SECURE_NO_WARNINGS 1
//еп╤оиохЩ╫г╬ьуС
#include<stdio.h>
int main()
{
	int m = 0;
	int n = 0;
	scanf("%d %d", &m, &n);
	int arr[10][10];
	int i = 0;
	for (i = 0; i < m; i++)
	{
		int j = 0;
		for (j = 0; j < n; j++)
		{
			scanf("%d", &arr[i][j]);
		}
	}
	int flag = 1;
	for (i = 0; i < m; i++)
	{
		int j = 0;
		for (j = 0; j < i; j++)
		{
			if (arr[i][j] != 0)
			{
				flag = 0;
				goto end;
			}
		}
	}
end:
	if (flag == 1)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
	return 0;
}

