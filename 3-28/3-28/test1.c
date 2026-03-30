#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
/*
int main()//求最大值,方法一
{
	int a = 0;
	int b = 10;
	int max = 0;
	if (a > b)
		max = a;
	else
		max = b;
	printf("%d\n", max);
	return 0;
}
*/
/*
int main()//方法二,exp1?exp2:exp3
{
	int a = 0;
	int b = 10;
	int max = 0;
	max = a > b ? a : b;
	//  exp1  a>b
	//  exp2  a
	//  exp3  b
	printf("%d\n", max);
	return 0;
}
*/
/*
int main()//逗号表达式
{
	int a = 0;
	int b = 4;
	int c = 7;
	        //a=1       b=15        c=3
	int d = (a = b - 3, b = c + 8, c = a + 2);
	printf("%d\n", d);//d的输出结果为逗号表达式的最后一个，即c的结果3
	return 0;
}
*/
/*
typedef unsigned int u_int;
//typdef类型重命名函数
//意思是将“unsigned int”重新命名为“u_int”
int main()
{
	unsigned int num2 = 10;
	u_int num2 = 10;
	//“u_int”就是45行unsigned int重新定义后的简化版
	return 0;
}
*/

/*
void test()
{
	static int a = 1;
	//static让a不会出了void test（）后就销毁
	a++;
	printf("%d ", a);
}
int main()
{
	int i = 0;
	while(i < 10)
	{
		test();
		i++;
	}
	return 0;
}
*/

int main()
{
	printf("%d\n", g_val);
	return 
}