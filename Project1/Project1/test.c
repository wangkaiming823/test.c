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

//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//void game()
//{
//	int r = rand() % 100 + 1;
//	int guess = 0;
//	while (1)
//	{
//		printf("请猜数字>:");
//		scanf("%d", &guess);
//		if (guess < r)
//		{
//			printf("猜小了\n");
//		}
//		else if (guess > r)
//		{
//			printf("猜大了\n");
//		}
//		else
//		{
//			printf("恭喜你，猜对了\n");
//			break;
//		}
//	}
//}
//void menu()
//{
//	printf("***********************\n");
//	printf("****** 1. play ******\n");
//	printf("****** 0. exit ******\n");
//	printf("***********************\n");
//}
//int main()
//{
//	int input = 0;
//	srand((unsigned int)time(NULL));
//	do
//	{
//		menu();
//		printf("请选择:>");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			game();
//			break;
//		case 0:
//			printf("游戏结束\n");
//			break;
//		default:
//			printf("选择错误，重新选择\n");
//			break;
//		}
//	} while (input);
//	return 0;
//}

//int main()
//{
//	int arr1[10];  
//	int arr2[12];
//	char ch[5];
//	printf("%zd\n", sizeof(arr2));
//	printf("%zd\n", sizeof(arr1));
//	printf("%zd\n", sizeof(int [10]));
//}

//多个字符从两端向中间汇聚
//#include<Windows.h>
//int main()
//{
//	char arr1[] =  "welcome to China" ;
//	char arr2[] =  "****************" ;
//	int left = 0;
//	int right = strlen(arr1) - 1;
//	while (left <= right)
//	{
//		Sleep(1000);
//		system("cls");
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		left++;
//		right--;
//		printf("%s\n", arr2);
//	}
//}

// 多个字符从两遍向中间替换
//#include<Windows.h>
//int main()
//{
//	char arr1[] = "welcome to China";
//	char arr2[] = "****************";
//	int left = 0;
//	int right = strlen(arr1) - 1;
//	while (left <= right)
//	{
//		Sleep(1000);
//		system("cls");
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		left++;
//		right--;
//		printf("%s\n", arr2);
//	}
//}

// 二分查找  err
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9 };
//	int ret = 0;//查找的数字
//	scanf("%d", &ret);
//	int left = 0;
//	int right = sizeof(arr)/sizeof(arr[0]) - 1;
//	int mid = (left + right) /2;
//	while (left <= right)
//	{
//		if (mid < ret)
//		{
//			right = mid - 1;
//		}
//		else if (mid > ret)
//		{
//			left = mid + 1;
//		}
//		else
//		{
//			printf("找到了，下标是%d\n", mid);
//		}
//	}
//}

// 二分查找
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9 };
//	int left = 0;
//	int right = sizeof(arr) / sizeof(arr[0]) - 1;
//	int mid = 0;
//	int ret = 2;//想要查找的数字
//	int find = 0;
//	while (left <= right)
//	{
//		mid = left + (right - left) / 2;
//		if (arr[mid] < ret)
//		{
//			left = mid + 1;
//		}
//		else if (arr[mid] > ret)
//		{
//			right = mid - 1;
//		}
//		else
//		{
//			find = 1;
//			break;
//		}
//	}
//	if (find == 1)
//	{
//		printf("找到了下标是 %d\n", mid);
//	}
//	else
//	{
//		printf("没有找到");
//	}
//	return 0;
//}

// static 修饰全局变量
//void test()
//{
//	static int a = 0;
//	a++;
//	printf("%d ", a);
//}
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		test();
//	}
//}

//void func(int i)
//{
//	if (i > 9)
//	{
//		func(i / 10);
//	}
//	printf("%d ", i % 10);
//}
//int main()
//{
//	int i = 0;
//	scanf("%d", &i);
//	func(i);
//}

// 求n的阶乘（递归）
//int Fact(int x)
//{
//	if (x == 0)
//		return 1;
//	else
//		return x * Fact(x - 1);
//}
//求n的阶乘（非递归）
//int Fact(int x)
//{
//	int i = 0;
//	int ret = 1;
//	for (i = 1; i <= x; i++)
//	{
//		ret = ret * i;
//	}
//	return ret;
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int ret = Fact(a);
//	printf("%d\n", ret);
//	return 0;
//}

// 求n个数的斐波那契数（递归）
//int Fib(int n)
//{
//	if (n <= 2)
//		return 1;
//	else
//		return Fib(n - 1) + Fib(n - 2);
//}
//// 求n个数的斐波那契数（非递归）
//int Fib(int n)
//{
//	int a = 1;
//	int b = 1;
//	int c = 1;
//	while (n > 2)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = fib(n);
//	printf("%d\n", ret);
//	return 0;
//}


// 不创建第三个变量的情况下，交换两个数
//int main()
//{
//	int a = 10;
//	int b = 20;
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("%d %d\n", a, b);
//}
//int main()
//{
//	  int a = 10;
//	  int b = 20;
//	  a = a + b;
//	  b = a - b;
//	  a = a - b;
//	  printf("%d %d\n", a, b);
//}


// 第一种方法
//int main()
//{
//	int num = 13;
//	int count = 0;
//	while (num)
//	{
//		if (num % 2 == 1)
//			count++;
//		num = num / 2;
//	}
//	printf("%d\n", count);
//}


// 第二种方法
//#include <stdio.h>
//int main()
//{
//	int num = -1;
//	int i = 0;
//	int count = 0;//计数
//	for (i = 0; i < 32; i++)
//	{
//		if((((num>>1)&1))==1)
//		//if (num & (1 << i))
//			count++;
//	}
//	printf("⼆进制中1的个数 = %d\n", count);
//	return 0;
//}

// 第三种方法
//#include <stdio.h>
//int main()
//{
//	int num = -1;
//	int i = 0;
//	int count = 0;//计数
//	while (num)
//	{
//		count++;
//		num = num & (num - 1);
//	}
//	printf("⼆进制中1的个数 = %d\n", count);
//}

//判断2的次方数
//int main()
//{
//	int i = 0;
//	scanf("%d", &i);
//	if ((i & (i - 1)) == 0)
//		printf("是:%d\n", i);
//	else
//		printf("不是2的次方数\n");
//	return 0;
//}

//int main()
//{
//	int m = 10;
//	int n = 20;
//	int const* const p   = &m;
//	int* const p = &m;
//	*p = 0;
//	p = &n;
//}


//// 模拟实现strlen函数
//int my_strlen(char* s)
//{
//	char* ptr = s;
//	while (*ptr != '\0')
//	{
//		ptr++;
//	}
//	return ptr - s; 
//}
//int main()
//{
//	printf("%d\n", my_strlen("abc"));
//	return 0;
//}

//int i = 0;
//arr[i] = *(arr + i);
//
//arr[i] = i[arr];
//*(arr + i) = *(i + arr); 

//void test1(int arr[])
//{
//	printf("%d\n", sizeof(arr));
//}
//void test2(int* arr)
//{
//	printf("%d\n", sizeof(arr));
//}

//// 冒泡排序
//void Bubble_sort(int arr[], int sz)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		int flag = 1;//假设有序
//		for(j = 0; j < sz - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				flag = 0;
//				int tmp = 0;
//				tmp = arr[j];
//				arr[j] = arr[j+1];
//				arr[j+1] = tmp;
//			}
//		}
//		if (flag == 1)
//			break;
//	}
//}
//int main()
//{
//	int arr[] = { 3,4,2,6,8,1,9 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	Bubble_sort(arr, sz);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int arr1[] = { 1,2,3,4,5 };
//	int arr2[] = { 2,3,4,5,6 };
//	int arr3[] = { 3,4,5,6,7 };
//	//数组名是数组⾸元素的地址，类型是int*的，就可以存放在parr数组中
//	int* parr[3] = { arr1, arr2, arr3 };
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("%d ", parr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//int main()
//{
//	char str1[] = "hello bit.";
//	char str2[] = "hello bit.";
//	const char* str3 = "hello bit.";
//	const char* str4 = "hello bit.";
//	if (str1 == str2)
//		printf("str1 and str2 are same\n");
//	else
//		printf("str1 and str2 are not same\n");
//
//	if (str3 == str4)
//		printf("str3 and str4 are same\n");
//	else
//		printf("str3 and str4 are not same\n");
//
//	return 0;
//}

//* (*(arr + i) + j)
//
//* (arr + i) == arr[i]
//* (arr[i] + j) == arr[i][j]
//
//typedef int* ptr_t;
//#define PTR_T int*
//
//ptr_t p1, p2;   // p1,p2都是指针变量
//PTR_T P3, P4;   // p3是指针变量，p4是整形变量


// qsort函数的使用
//void int_cmp(void* p1, void* p2)
//{
//	return (*(int*)p1) - (*(int*)p2);
//}
//int main()
//{
//	int arr[] = { 1,3,5,7,9,2,4,6,8 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sz, sizeof(arr[0]), int_cmp);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	return 0;
//}
#include<string.h>

// qsort函数比较结构体成员
//struct Stu
//{
//	char name[20];
//	int age;
//};
//int cmp_stu_by_age(const void* e1, const void* e2)
//{
//	return ((struct Stu*)e1)->age - ((struct Stu*)e2)->age;
//}
////strcmp - 是库函数，是专门⽤来⽐较两个字符串的⼤⼩的
////假设按照名字来⽐较
//int cmp_stu_by_name(const void* e1, const void* e2)
//{
//	return strcmp(((struct Stu*)e1)->name, ((struct Stu*)e2)->name);
//}
////按照年龄来排序
//void test2()
//{
//	struct Stu s[] = { {"zhangsan", 20}, {"lisi", 30}, {"wangwu", 15} };
//	int sz = sizeof(s) / sizeof(s[0]);
//	qsort(s, sz, sizeof(s[0]), cmp_stu_by_age);
//}
////按照名字来排序
//void test3()
//{
//	struct Stu s[] = { {"zhangsan", 20}, {"lisi", 30}, {"wangwu", 15} };
//	int sz = sizeof(s) / sizeof(s[0]);
//	qsort(s, sz, sizeof(s[0]), cmp_stu_by_name);
//}
//int main()
//{
//	test2();
//	test3();
//	return 0;
//}


// qsort函数的模拟实现
//void bullsort_qsort(int arr, int sz, int count, int(*cmp)(void*, void*))
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < sz-1; i++)
//	{
//		for (j = 0; j < -1 - i; j++)
//		{
//			if(cmp(int*))
//		}
//	}
//}
//int main()
//{
//	int arr[] = { 1,3,5,7,9,2,4,6,8 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bullsort_qsort(arr, sz, sizeof(arr[0]), my_cmp);
//	int i = 0;
//	for (i = 0; i > sz; i++)
//	{
//		printf("%d ", i);
//	}
//	printf("\n");
//	return 0;
//}


//int int_cmp(const void* p1, const void* p2)
//{
//	return (*(int*)p1 - *(int*)p2);
//}
//void _swap(void* p1, void* p2, int size)
//{
//	int i = 0;
//	for (i = 0; i < size; i++)
//	{
//		char tmp = *((char*)p1 + i);
//		*((char*)p1 + i) = *((char*)p2 + i);
//		*((char*)p2 + i) = tmp;
//	}
//}
//void bubble(void* base, int count, int size, int(*cmp)(void*, void*))
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < count - 1; i++)
//	{
//		for (j = 0; j < count - i - 1; j++)
//		{
//			if (cmp((char*)base + j * size, (char*)base + (j + 1) * size) > 0)
//			{
//				_swap((char*)base + j * size, (char*)base + (j + 1) * size, size);
//			}
//		}
//	}
//}
//int main()
//{
//	int arr[] = { 1, 3, 5, 7, 9, 2, 4, 6, 8, 0 };
//	int i = 0;
//	bubble(arr, sizeof(arr) / sizeof(arr[0]), sizeof(int), int_cmp);
//	for (i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char arr1[3] = { 'a', 'b', 'c' };
//	char arr2[] = "abc";
//	printf("%d\n\n", strlen(arr1));
//	printf("%d\n\n", strlen(arr2));
//	printf("\n");
//	printf("%d\n\n", sizeof(arr1));
//	printf("%d\n\n", sizeof(arr1));
//	return 0;
//}

//int main()
//{
//	int a[] = { 1,2,3,4 };
//	printf("%d\n", sizeof(a));        // 16    sizeof(数组名)是整个数组
//	printf("%d\n", sizeof(a + 0));    // 4/8   a是首元素地址（类型是int*），a+0还是首元素地址  
//	printf("%d\n", sizeof(*a));       // 4     a是首元素地址，*a是首元素，大小四个字节
//	printf("%d\n", sizeof(a + 1));    // 4/8   a是首元素地址，类型是int*，a+1是第二个元素地址
//	printf("%d\n", sizeof(a[1]));     // 4     是第二个元素，大小是四个字节
//	printf("%d\n", sizeof(&a));       // 4/8   &a是整个数组的地址，数组的地址也是地址，4/8个字节
//	printf("%d\n", sizeof(*&a));      // 16    & * 互相抵消-->等同于sizeof（a） 16个字节
//	printf("%d\n", sizeof(&a + 1));   // 4/8   &a+1 跳过整个数组后那个位置的地址 4/8  
//	printf("%d\n", sizeof(&a[0]));    // 4/8   数组首元素的地址
//	printf("%d\n", sizeof(&a[0] + 1));// 4/8   数组第二个元素的地址
//}


//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%d\n", sizeof(arr));        // 6     sizeof(数组名)计算的是整个数组，六个字节
//	printf("%d\n", sizeof(arr + 0));    // 4/8   arr是数组首元素的地址，a+0也是首元素的地址，4/8
//	printf("%d\n", sizeof(*arr));       // 1     arr是数组首元素的地址，*arr是数组首元素，大小是1个字节 
//	printf("%d\n", sizeof(arr[1]));     // 1     访问的是数组第二个元素，大小是1个字节
//	printf("%d\n", sizeof(&arr));       // 4/8   &arr取出的是数组的地址，数组的地址也是地址 4/8
//	printf("%d\n", sizeof(&arr + 1));   // 4/8   &arr是整个数组，&arr+1跳过整个数组，指向数组后面的地址 
//	printf("%d\n", sizeof(&arr[0] + 1));// 4     &arr[0]是数组首元素的地址，+1是数组第二个元素的地址
//}

//   strlen 函数 的参数传递是一个地址~
//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%d\n", strlen(arr));        //随机值   无\0
//	printf("%d\n", strlen(arr + 0));    //随机值   arr+0是数组首元素地址 无\0
//	printf("%d\n", strlen(*arr));       //err     *arr是首元素字符'a'--97, 野指针  
//	printf("%d\n", strlen(arr[1]));     //err     arr[1] --> 'b' --> 98 野指针          
//	printf("%d\n", strlen(&arr));       //随机值   &arr是整个数组的地址，无\0      
//	printf("%d\n", strlen(&arr + 1));   //随机值   &arr+1跳过整个数组  无\0   
//	printf("%d\n", strlen(&arr[0] + 1));//随机值   从第二个元素开始向后统计 无\0 
//}
//// 最后三个的随机值大小关系为： x   x-6   x-1

//int main()
//{
//	char arr[] = "abcdef";
//	printf("%d\n", sizeof(arr));        //7     //sizeof(数组名)计算的是整个数组的大小 包括\0 7个元素
//	printf("%d\n", sizeof(arr + 0));    //4/8   //arr+0 表示数组首元素的地址 4/8
//	printf("%d\n", sizeof(*arr));       //1     //arr是数组首元素的地址，*arr表示首元素，大小1个字节
//	printf("%d\n", sizeof(arr[1]));     //1     //arr[1]是数组中第二个元素，一个字节
//	printf("%d\n", sizeof(&arr));       //4/8   //&arr是整个数组的地址  4/8
//	printf("%d\n", sizeof(&arr + 1));   //4/8   //&arr是整个数组的地址，+1跳过整个数组，还是地址 4/8
//	printf("%d\n", sizeof(&arr[0] + 1));//4/8   //&arr[0]是第一个元素的地址，+1是第二个元素的地址 4/8
//}

//int main()
//{
//	char arr[] = "abcdef";
//	printf("%d\n", strlen(arr));        //6        sizeof(数组名)表示整个数组
//	printf("%d\n", strlen(arr + 0));    //6        arr+0 表示数组首元素的地址
//	printf("%d\n", strlen(*arr));       //err      第一个元素'a'   野指针
//	printf("%d\n", strlen(arr[1]));     //err      第二个元素'b'   野指针
//	printf("%d\n", strlen(&arr));       //6        取出的是数组的地址   6
//	printf("%d\n", strlen(&arr + 1));   //随机值    从数组之后的地址开始找\0
//	printf("%d\n", strlen(&arr[0] + 1));//5        从第二个元素开始 5
//}

//int main()
//{
//	char* p = "abcdef";
//	printf("%d\n", sizeof(p));        //4/8   p是指针变量  4/8
//	printf("%d\n", sizeof(p + 1));    //4/8   p+1跳过一个char，还是地址 4/8
//	printf("%d\n", sizeof(*p));       // 1    p的类型是char*，*p是char类型，sizeof（char）=1
//	printf("%d\n", sizeof(p[0]));     // 1    p[0]-->*(p+0)-->*p == a   一个字节
//	printf("%d\n", sizeof(&p));       //4/8   也是地址
//	printf("%d\n", sizeof(&p + 1));   //4/8   &p类型是char**，+1跳过p指针变量后的地址
//	printf("%d\n", sizeof(&p[0] + 1));//4/8   是第二个元素的地址 4/8
//}
//
//
//int a = 0;
//int* p = &a;                // p是指针变量
//sizeof(p) == sizeof(int*)   // 计算指针变量大小 4/8个字节
//
//char* pa = "abcdef";        // pa是指针变量
//sizeof(pa) == sizeof(char*) // 计算指针变量大小 4/8个字节
//
//sizeof(char)  // 1个字节
//sizeof(char*) // 4/8个字节

//int main()
//{
//	char* p = "abcdef";
//	printf("%d\n", strlen(p));        // 6         p可以理解成首元素的地址
//	printf("%d\n", strlen(p + 1));    // 5         p+1可以理解成第二个元素的地址
//	printf("%d\n", strlen(*p));       // err       'a'  传来的不是地址 野指针
//	printf("%d\n", strlen(p[0]));     // err       'b'  传来的不是地址 野指针
//	printf("%d\n", strlen(&p));       // 随机值    参考上一题的图，不知道p中什么时候遇到\0
//	printf("%d\n", strlen(&p + 1));   // 随机值    跳过p ，不知道什么时候遇到\0
//	printf("%d\n", strlen(&p[0] + 1));// 5        从第二个字符的地址开始
//}


//int main()
//{
//	int a[3][4] = { 0 };
//	printf("%d\n", sizeof(a));           //48   a是数组名，单独放在sizeof内部，表示整个数组大小
//	printf("%d\n", sizeof(a[0][0]));     //4    第一行第一个元素 四个字节
//	printf("%d\n", sizeof(a[0]));        //16   a[0]是第一行的数组名，单独sizeof内部。总大小（第一行）
//	printf("%d\n", sizeof(a[0] + 1));    //4/8    a[0]+1 表示第一行第二个元素的地址
//	printf("%d\n", sizeof(*(a[0] + 1))); //4    第一行第二个元素 4个字节
//	printf("%d\n", sizeof(a + 1));       //4/8    a表示二维数组首元素地址，+1跳过第一行，指向第二行地址
//	printf("%d\n", sizeof(*(a + 1)));    //16    对第二行解引用，4*4=16
//	printf("%d\n", sizeof(&a[0] + 1));   //4/8   &a[0]取出第一行的地址，+1是第二行的地址
//	printf("%d\n", sizeof(*(&a[0] + 1)));//16    对第二行的地址解引用，是第二行 4*4=16
//	printf("%d\n", sizeof(*a));          //16    a表示二维数组首元素地址（第一行），解引用为第一行4*4
//	printf("%d\n", sizeof(a[3]));        //16   a[3]->int [4] 无需真实存在，仅需通过类型的推断算出长度
////	                     ---->        a[3]是第四行的数组名，单独放在sizeof内部，计算的是第四行的大小
//}


// 将大写字母改成小写字母
//int main()
//{
//	char arr[] = "My name is WKM\n";
//	int i = 0;
//	for (i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		if (arr[i] >= 'A' && arr[i] <= 'Z')
//		{
//			arr[i] = arr[i] + 32;
//			putchar(arr);
//		}
//	}
//	return 0;
//}

//#include <stdio.h>
//#include <ctype.h>
//int main()
//{
//	int i = 0;
//	char str[] = "Test String.\n";
//	char c;
//	while (str[i])
//	{
//		c = str[i];
//		if (islower(c))
//			c -= 32;
//		putchar(c);
//		i++;
//	}
//	return 0;
//}

//#include <stdio.h>
//#include <ctype.h>
//int main()
//{
//	int i = 0;
//	char str[] = "Test String.\n";
//	char c;
//	while (str[i])
//	{
//		c = str[i];
//		if (islower(c))
//			c = toupper(c);
//		putchar(c);
//		i++;
//	}
//	return 0;
//}
#include<assert.h>
//char* my_strcpy(char* arr1, const char* arr2)
//{
//	char* ret = arr1;
//	assert(arr1 && arr2);
//	while (*arr1++ = *arr2++)
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[20];
//	my_strcpy(arr1, arr2);
//}

//char* my_strcat(char* arr1, const char* arr2)
//{
//	char* ret = arr1;
//	assert(arr1 && arr2);
//	while (*arr1)
//		arr1++;
//	while (*arr1++ = *arr2++)
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[10] = "abc";
//	char arr2[10] = "def";
//	char* ret = my_strcat(arr1, arr2);
//	printf("%s\n", ret);
//	return 0;
//}

//int my_strcmp(const char* arr1, const char* arr2)
//{
//	assert(arr1 && arr2);
//	while (*arr1 == *arr2)
//	{
//		if (*arr1 == '\0')
//		{
//			return 0;
//		}
//		arr1++;
//		arr2++;
//	}
//	return *(arr1)-*(arr2);
//}
//int main()
//{
//	char arr1[10] = "abc";
//	char arr2[10] = "abd";
//	int ret = my_strcmp(arr1, arr2);
//	printf("%d\n", ret);
//	return 0;
//}

//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char arr[] = "192.168.6.111";
//	char* sep = ".";
//	char* str = NULL;
//	for (str = strtok(arr, sep); str != NULL; str = strtok(NULL, sep))
//	{
//		printf("%s\n", str);
//	}
//	return 0;
//}

//#include <stdio.h>
//#include <string.h>
//#include <errno.h>
//int main()
//{
//	FILE* pFile;
//	pFile = fopen("unexist.ent", "r");
//	if (pFile == NULL)
//		printf("Error opening file unexist.ent: %s\n", strerror(errno));
//	return 0;
//}

// memcpy的使用和模拟实现
//int main()
//{
//	char arr1[10] = "abcde";
//	char arr2[20] = { 0 };
//	memcpy(arr2, arr1, 5 * sizeof(arr1[0]));
//	int i = 0;
//	for (i = 0; i < sizeof(arr2[0]); i++)
//	{
//		printf("%s ", arr2);
//	}
//	return 0;
//}

#include <stdio.h>
#include <string.h>

//模拟实现memcpy函数
//void* my_memcpy(void* dest, void* src, size_t num)
//{
//	void* ret = dest;
//	assert(dest && src);
//	while (num--)
//	{
//		*(char*)dest = *(char*)src;
//		dest = (char*)dest + 1;
//		src = (char*)src + 1;
//	}
//	return ret;
//}
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[10] = { 0 };
//	my_memcpy(arr2, arr1, 20);
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	return 0;
//}

//int main()
//{
//	int  arr[10] = { 1,2,3,4,5,6,7,8,9 };
//	memmove(arr+3, arr , 5 * sizeof(arr[0]));
//	int  i = 0;
//	for (i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//
//void* my_memmove(void* dst, const void* src, size_t count)
//{
//	void* ret = dst;
//	if (dst <= src || (char*)dst >= ((char*)src + count)) 
//	{   // 从前向后拷贝
//		while (count--) 
//		{
//			*(char*)dst = *(char*)src;
//			dst = (char*)dst + 1;
//			src = (char*)src + 1;
//		}
//	}
//	else 
//	{   // 从后向前拷贝
//		dst = (char*)dst + count - 1;
//		src = (char*)src + count - 1;
//		while (count--) 
//		{
//			*(char*)dst = *(char*)src;
//			dst = (char*)dst - 1;
//			src = (char*)src - 1;
//		}
//	}
//	return(ret);
//}


//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char buffer1[] = "DWgaOtP12df0";
//	char buffer2[] = "DWGAOTP12DF0";
//	int n;
//	n = memcmp(buffer1, buffer2, sizeof(buffer1));
//	if (n > 0)
//		printf("'%s' is greater than '%s'.\n", buffer1, buffer2);
//	else if (n < 0)
//		printf("'%s' is less than '%s'.\n", buffer1, buffer2);
//	else
//		printf("'%s' is the same as '%s'.\n", buffer1, buffer2);
//	return 0;
//}


//// 写一个程序判断大小端
//int main()
//{
//	int n = 1;
//	if (*((char*)&n) == 1)
//		printf("小端存储\n");
//	else
//		printf("大端存储\n");
//	return 0;
//}

//int main()
//{
//	char a[1000];
//	int i;
//	for (i = 0; i < 1000; i++)
////	{
//		a[i] = -1 - i;
//	}
//	printf("%d", strlen(a));
//	return 0;
//}

//int main()
//{
//// unsigned 恒大于等于0  i>=0恒成立
//	unsigned int i;
//	for (i = 9; i >= 0; i--)
//	{
//		printf("%u\n", i);//死循环
//	}
//	return 0;
//}

//int main()
//{
//	int a[4] = { 1, 2, 3, 4 };
//	int* ptr1 = (int*)(&a + 1);
//	int* ptr2 = (int*)((int)a + 1);
//	printf("%x\n%x", ptr1[-1], *ptr2);
//	return 0;
//}

//struct A
//{
//	int _a : 2;
//	int _b : 5;
//	int _c : 10;
//	int _d : 30;
//}                  // 8个字节
//printf("%d\n", sizeof(struct A));

//union Un
//{
//	char c;
//	int i;
//};
//int main()
//{
//	union Un un = { 0 };
//	printf("%d\n\n\n", sizeof(un));
//	printf("%p\n", &(un.i));
//	printf("%p\n", &(un.c));
//	printf("%p\n\n\n", &un);
//	un.i = 0x11223344;
//	un.c = 0x55;
//	printf("%x\n", un.i);
//	return 0;
//}

//enum Color
//{ 
//	RED,     // 0 
//	Green=5, // 5
//	blue= 6, // 6
//};

//typedef struct st_type
//{
//	int i;
//	int arr[];//柔性数组
//};