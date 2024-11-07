#define _CRT_SECURE_NO_WARNINGS 1
//交换两个数
//下面是错误写法
#include<stdio.h>
/*void Swap(int x, int y)//x y 为形式参数
{
	int tmp = 0;
	tmp = x;
	x = y;
	y = tmp;

}

int main()
{
	int num1 = 0;
	int num2 = 0;
	scanf("%d %d", &num1, &num2);
		printf("交换前num1=%d num2=%d\n", num1, num2);
	Swap(num1, num2);//num1 num2 为实际参数
		printf("交换后num1=%d num2=%d\n", num1, num2);

		return 0;
}
//错误原因：当函数调用的时候 实参传递给形参 这时形参是实参的一份临时拷贝 对形参的修改不影响实参
形式参数与实际参数的地址不同 若想正确当然要用到指针取地址来进行操作
*/
//下面为正确解法
void Swap(int* pa, int* pb)//接收地址要用指针
{
	int tmp = 0;
	tmp = *pa;
	*pa = *pb;
	*pb = *pa;

}
int main()
{
	int num1 = 0; 
	int num2 = 0;
	scanf("%d %d", &num1, &num2);
	printf("交换前num1=%d num2=%d\n", num1, num2);
	Swap(&num1, &num2);
	//swap函数是将num1 num2的地址传递给形式参数
	printf("交换后num1=%d num2=%d\n", num1, num2);

	return 0;


}

	



		








