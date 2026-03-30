#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
extern int Add(int x, int y);
int main()
{
	int x = 10;
	int y = 20;
	int sum = Add(x, y);
	printf("sum=%d", sum);
	return 0;
}