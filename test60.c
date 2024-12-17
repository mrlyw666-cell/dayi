#define _CRT_SECURE_NO_WARNINGS 1
//小蓝准备请自己的朋友吃饭。小蓝朋友很多，最终吃饭的人总数达 2024 人（包括他自己）。
//请问如果每桌最多坐 n 人，最少要多少桌才能保证每个人都能吃饭。
#include<stdio.h>
int main()
{
    int n = 0;
    scanf("%d", &n);
    int a = 2024 / n;
    int b = 2024 % n;
    if (b == 0)
    {
        printf("%d", a);

    }
    else if (b != 0)
    {
        a = a + 1;
        printf("%d", a);
    }

    return 0;
}
