#define _CRT_SECURE_NO_WARNINGS 1
//求2024与1024的最小公倍数

#include<stdio.h>
int main()
{
    int a = 2024;
    int b = 1024;
    for (int i = 2024; ; i++)
    {
        if (i % a == 0 && i % b == 0)
        {
            printf("最小公倍数为:%d", i);
            break;
        }

    }
    return 0;
}
