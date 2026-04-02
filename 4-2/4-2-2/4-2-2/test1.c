#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

/*
int main()
{
	int a = 10;
	printf("%p\n", &a);
	//"%p"打印地址，"&"取地址符
	int* pa = &a;
	//pa是用来存放地址的,在C语言中pa叫指针变量
	//*说明pa是指针变量 
	//int 说明pa执行的对象是int类型

	//以此类推，char型
	char ch = 'c';
	char* pc = &ch;

	return 0;
}
*/

int main()
{
	int a = 10;
	int* pa = &a;
	*pa = 20;//*解引用操作
	// //*pa就是通过pa里面的地址，找到a
	printf("%d\n", a);
	return 0;
} 