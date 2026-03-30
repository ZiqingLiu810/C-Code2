#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
extern int g_val;//声明外部变量（add）
int main()
{
	printf("%d\n", g_val);
	return 0;
}