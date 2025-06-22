#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

// 将ASCII上的所有值都打印上去
//int main()
//{
//	int i = 0;
//	for (i = 32; i < 127; i++)
//	{
//		printf("%c ", i);
//	}
//	printf("\n");
//}

//int main()
//{
//	printf("%5d\n", 123);
//	printf("%-5d\n", 123);
//	printf("%12f\n", 123.45);
//}

//int main()
//{
//	printf("%*.*f\n", 6, 2, 3.5);
//	printf("%.5s\n", "hello world");
//}

//int main()
//{
//	int a = 0;
//	char b = 0;
//	float c = 0;
//	int ret = scanf("%d %c %f", &a, &b, &c);
//	printf("%d %c %f\n", a, b, c);
//	printf("%d\n", ret);
//	return 0;
//}

//int main()
//{
//	char name[10];
//	scanf("%5s\n", name);
//	printf("%s\n", name);
//	scanf(" %c", &name);
//}


//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	if (a / 2 == 1)
//	{
//		printf("是奇数 %d\n", a);
//	}
//	return 0;
//}

// 判断闰年
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	if ((year % 4 == 0 && year % 100 != 0 )|| (year % 400 == 0))
//	{
//		printf("是闰年");
//	}
//	return 0;
//}

// 输入一个整数，逆序打印这个整数的每一位
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	while (a!=0)
//	{
//		int ret = a % 10;
//		printf("%d ", ret);
//		a = a / 10;
//	}
//}

//写一个整数，判断是几位数
// 0也是一位数。建议使用do while循环
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int i = 0;
//	while (a)
//	{
//		a = a / 10;
//		i++;
//	}
//	printf("%d\n", i);
//	return 0;
//}

//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int i = 0;
//	do
//	{
//		a = a / 10;
//		i++;
//	} while (a);
//	printf("%d\n", i);
//	return 0;
//}

//// 打印100-200的素数
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 100; i <= 200; i++)
//	{
//		int flag = 1;
//		for (j = 2; j < i; j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			printf("%d ", i);
//		}
//	}
//	return 0;
//}

// 猜数字游戏的实现
//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//void menu()
//{
//	printf("***************************\n");
//	printf("*****    猜数字游戏   ******\n");
//	printf("***  0进入     1退出     ***\n");
//	printf("********开始游戏************\n");
//}
//void game()
//{
//	int  i = 0;
//	int ret = rand() % 100 + 1;
//	printf("请猜1-100的一个数字\n");
//	while (1)
//	{
//		scanf("%d", &i);
//		if (i < ret)
//		{
//			printf("猜小了");
//		}
//		else if (i > ret)
//		{
//			printf("猜大了");
//		}
//		else
//		{
//			printf("猜对了");
//			return 0;
//		}
//	}
//
//}
//
//int main()
//{
//	int input = 0;
//	srand((unsigned int)time(NULL));
//	do
//	{
//		menu();
//		printf("请选择\n");
//		scanf("%d", &input);
//		switch(input)
//		{
//		case 0:
//			printf("猜数字游戏\n");
//			game();
//			break;
//		case 1:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("输入错误，请重新输入\n");
//			
//		}
//	} while (input);
//}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void game()
{
	int r = rand() % 100 + 1;
	int guess = 0;
	while (1)
	{
		printf("请猜数字>:");
		scanf("%d", &guess);
		if (guess < r)
		{
			printf("猜小了\n");
		}
		else if (guess > r)
		{
			printf("猜大了\n");
		}
		else
		{
			printf("恭喜你，猜对了\n");
			break;
		}
	}
}
void menu()
{
	printf("***********************\n");
	printf("****** 1. play ******\n");
	printf("****** 0. exit ******\n");
	printf("***********************\n");
}
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		printf("请选择:>");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("游戏结束\n");
			break;
		default:
			printf("选择错误，重新选择\n");
			break;
		}
	} while (input);
	return 0;
}