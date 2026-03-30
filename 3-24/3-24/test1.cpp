#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//    int input = 0;//输入的值
//    printf("Studying? 1/0: ");
//    scanf("%d", &input);//输入函数scanf
//
//    if (input == 1)
//        printf("在\n");
//    else
//        printf("不在\n");
//
//    return 0;
//}
//
//int main()
//{
//	int line = 0;
//	while (line < 1000)
//	{
//		printf("继续学习%d\n", line);
//		line++;
//	}
//	if (line == 1000)
//		printf("nice!\n");
//	return 0;
//}

int Add(int x,int y)
{
	int z = 0;
	z = x + y;
	return z;
}
int main()
{
	int num1 = 0;
	int num2 = 0;
	scanf("%d%d", &num1, &num2);
	int sum = Add(num1, num2);
	printf("sum=%d\n", sum);
	return 0;
}