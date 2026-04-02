#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

/*
extern int Add(int x, int y);
int main()
{
	int x = 10;
	int y = 20;
	int sum = Add(x, y);
	printf("sum=%d", sum);
	return 0;
}
*/


//#define是一个预处理指令
//1.define 定义符号

/*
#define MAX 1000
int main()
{
	printf("%d\n", MAX);
	return 0;
}
*/

//2.define 定义宏

#define ADD(x,y) ((x)+(y))
int main()
{
	printf("%d\n", 5*ADD(3, 4));
	return 0;
}