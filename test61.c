#define _CRT_SECURE_NO_WARNINGS 1
/*【问题描述】
小蓝有一个数组 a[1], a[2], ..., a[n] ，请求出数组中值最小的偶数，输出这个值。

【输入格式】
输入的第一行包含一个整数 n 。

第二行包含 n 个整数，相邻数之间使用一个空格分隔，依次表示 a[1], a[2], ..., a[n] 。

【输出格式】
输出一行，包含一个整数，表示答案。数据保证数组中至少有一个偶数。

【样例输入】
9
9 9 8 2 4 4 3 5 3
【样例输出】
2  
*/

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n = 0;
    int arr[1000];
    // 读取数组元素个数
    scanf("%d", &n);
    // 读取数组元素
    for (int i = 1; i < n; i++)
    {
        scanf("%d ", &arr[i]);
    }
    int min = 1000000;  // 先初始化一个较大值，用于比较找出最小偶数
    for (int i = 1; i < n; i++)
    {
        if (arr[i] % 2 == 0 && arr[i] < min)
        {
            int min = arr[i];
        }
    }
    printf("%d\n", min);
    return 0;
}
