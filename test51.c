#define _CRT_SECURE_NO_WARNINGS 1
//将数组A中的内容和数组B中的内容进行交换。（数组一样大）
#include<stdio.h>
void print(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");

}
void sweap(int arrA[], int arrB[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		int tmp = arrA[i];
		arrA[i] = arrB[i];
		arrB[i] = tmp;

	}

}
int main()
{
	int arrA[] = { 1 , 2 , 3 , 4 };
	int arrB[] = { 5 , 6 , 7 , 8 };
	int sz = sizeof(arrA) / sizeof(arrA[0]);
	sweap(arrA, arrB, sz);
	print(arrA, sz);
	print(arrB, sz);
	return 0;
}







