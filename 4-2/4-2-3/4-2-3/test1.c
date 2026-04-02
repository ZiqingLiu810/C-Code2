#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
//结构体可以让C语言创建新的类型出来
//创建一个学生
struct Student
{
	char name[20];//成员变量
	int age;
	double score;//成绩
};
int main()
{
	struct Student s = { "Ziqingliu",20,90.5 };//结构体的创建和初始化
	printf("1: %s %d %lf\n", s.name, s.age, s.score);

	struct Student* ps = &s;
	printf("2: %s %d %lf\n", (*ps).name,(*ps).age,(*ps).score);
	//结构体也可以放进指针变量

	printf("3: %s %d %lf\n", ps->name, ps->age, ps->score);
	               //结构体指针->成员变量名

	return 0;
}