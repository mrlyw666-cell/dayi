#define _CRT_SECURE_NO_WARNINGS 1
/*
两个数按位异或是指将这两个数转换成二进制后，最低位与最低位异或作为结果的最低位，次低位与次低位异或作为结果的次低位，以此类推。

例如，3 与 5 按位异或值为 6 。

请问，有多少个不超过 2024 的正整数，与 2024 异或后结果小于 2024 。
*/


#include<stdio.h>
int main()
{
    int a = 2024;
    int i = 0;
    int count = 0;
    for (i = 1; i <= 2024; i++)
    {
        int b = i ^ a;
        if (b < 2024)
        {

            count++;

        }

    }
    printf("%d ", count);

    return 0;
}

