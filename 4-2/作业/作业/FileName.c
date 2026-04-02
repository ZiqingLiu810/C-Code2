#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

/*
int main()
{
	int a = 0;
	int b = 0;
	int max = 0;
	scanf("%d%d", &a, &b);
	if (a > b)
		max = a;
	else
		max = b;

	printf("%d\n", max);
	return 0;
}
*/

/*
int MAX(int x, int y)
{
	int z = 0;
	x > y;
	z = x;
	x < y;
	z = y;
	return z;
}
*/

int Max(int x, int y)
{
	if (x > y)
		return x;
	else
		return y;
}

int main()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	int max = Max(a, b);
	printf("%d\n", max);
	return 0;
}