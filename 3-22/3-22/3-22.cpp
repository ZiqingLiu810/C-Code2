#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int sum = 0;
//	scanf("%d %d", &a, &b);
//	sum = a + b;
//	printf("%d\n", sum);
//	return 0;
//}
//int main()
//{
//	printf("a=%d", a);
//	int a = 10;//变量在哪里可以使用，哪里就是他的作用域
//}
 
extern int g_val;//声明add中的变量
int main()
{
	printf("%d\n", g_val);
	return 0;
}