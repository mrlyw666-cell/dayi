#define _CRT_SECURE_NO_WARNINGS 1
//创建一个整形数组，完成对数组的操作
//实现函数init() 初始化数组为全0
//实现print()  打印数组的每个元素
//实现reverse()  函数完成数组元素的逆置。
//要求;自己设计以上函数的参数，返回值。
#include <stdio.h>
void reverse(int arr[], int i, int len)
{
    //循环写法
    //int tmp = 0;
    //int left = 0;
    //int right = sz - 1;
    /*while (left < right)
    {
        int tmp = arr[left];
        arr[left] = arr[right];
        arr[right] = tmp;
        left++;
        right--;
    }*/
    //递归写法
    // 递归终止条件：当i >= len时，停止递归
    if (i >= len) 
    {
        return;
    }

    // 交换 arr[i] 和 arr[len]
    int tmp = arr[i];
    arr[i] = arr[len];
    arr[len] = tmp;

    // 递归调用处理剩余部分
    reverse(arr, i + 1, len - 1);
}

void print(int arr[], int sz) {
    int i = 0;
    for (i = 0; i < sz; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void init(int arr[], int sz) {
    int i = 0;
    for (i = 0; i < sz; i++) {
        arr[i] = 0;
    }
}

int main() {
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8 };
    int sz = sizeof(arr) / sizeof(arr[0]);

    // 打印初始数组
    print(arr, sz);

    // 逆置数组
    reverse(arr, 0, sz - 1);
    print(arr, sz);

    // 初始化数组为0
    init(arr, sz);
    print(arr, sz);

    return 0;
}