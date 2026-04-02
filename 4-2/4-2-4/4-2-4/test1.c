#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

/*
int main()
{
	int age = 0;
	scanf("%d", &age);
	if (age < 18)
		printf("少年\n");
	else if (18 <= age && age <= 24)//&& -> "并且"
		printf("青年\n");
	else if (24 < age && age <= 45)
		printf("中年\n");
	else
		printf("老年\n");
	
	return 0;
}
*/


/*
//判断一个数是否为奇数
int main()
{
	int a = 0;
	scanf("%d", &a);
	if (a % 2 == 1)
		printf("奇数\n");
	else
		printf("偶数\n");
	return 0;
}
*/

//输出1-100之间的奇数
int main()
{
	int i = 0;
	for (i = 0;i <= 100;i++)
	{
		if (i % 2 == 1)
			printf("%d  ", i);
	}
	return 0;
}