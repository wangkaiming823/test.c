#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

// 1. 打印1-100的奇数
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 2 == 1)
//			printf("%d ", i);
//	}
//	return 0;
//}
//
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 100; i += 2)
//	{
//		printf("%d ", i);
//	}
//	return 0;
//}

// 打印9*9乘法表
//int main()
//{
//	int i, j;
//	for (i = 1; i <= 9; i++)
//	{
//		for (j = 1; j <= i; j++)
//		{
//			printf("%d*%d=%2d ", i, j, i * j);
//		}
//		printf("\n");
//	}
//}


// 打印100-200的素数
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 100; i <= 200; i++)
//	{
//		int flag = 1;
//		for (j = 2; j < i ; j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;//不是素数
//				break;
//			}
//		}
//		if (flag == 1)
//			printf("%d ", i);
//	}
//}


// 优化版本
//#include<math.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 101; i < 200; i+=2)
//	{
//		int flag = 1;
//		for (j = 2; j <= sqrt(i); j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//			printf("%d ", i);
//	}
//}


// 判断三角形
//int main()
//{
//	int a, b, c;
//	scanf("%d %d %d", &a, &b, &c);
//	if ((a + b > c && a - b < c) || (b + c > a && b - c < a) || (a + c > b && a - c < b))
//	{
//		if ((a == b) && (a != c) || (a == c) && (a != b) || (b == c) && (b != a))
//			printf("等腰三角形\n");
//		else if (a == b && b == c)
//			printf("等边三角形\n");
//		else
//			printf("普通三角形\n");
//	}
//	else
//	{
//		printf("非三角形\n");
//	}
//}

// 判断三角形
//int main()
//{
//	int a, b, c;
//	scanf("%d %d %d", &a, &b, &c);
//	if (a + b > c && b + c > a && a + c > b)
//	{
//		if (a == b && b == c)
//			printf("等边三角形");
//		else if (a == b || a == c || b == c)
//			printf("等腰三角形");
//		else
//			printf("普通三角形");
//	}
//	else
//	{
//		printf("非三角形");
//	}
//}

// 求最大公约数
//int main()
//{
//	int a, b;
//	int i = 0;
//	scanf("%d %d", &a, &b);
//	int c = (a > b ? b : a);
//	for (i = c; i >=1; i--)
//	{
//		if (a % i == 0 && b % i == 0)
//		{
//			printf("%d\n", i);
//			break;
//		}
//	}
//}


//int main()
//{
//	int a, b;
//	int i = 0;
//	scanf("%d %d", &a, &b);
//	int c = (a > b ? b : a);
//	while (1)
//	{
//		if (a % c == 0 && b % c == 0)
//		{
//			break;
//		}
//		c--;
//	}
//	printf("%d\n", c);
//	return 0;
//}

//int main()
//{
//	int a, b;
//	scanf("%d %d", &a, &b);
//	int k = 0;
//	while (k = a % b)
//	{
//		a = b;
//		b = k;
//	}
//	printf("%d\n", b);
//}
//
//
////辗转相除法递归实现
//int gcd(int a, int b)
//{
//	if (b == 0)
//		return a;
//	return gcd(b, a % b);
//}


// 求两个数的最小公倍数 方法一
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int c = (a > b ? a : b);
//	for (int i = c; i < a * b; i++)
//	{
//		if (i % a == 0 && i % b == 0)
//		{
//			printf("%d\n", i);
//			break;
//		}
//	}
//}


//求两个数的最小公倍数 方法二
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int c = a * b;
//	int k = 0;
//	// 辗转相除法求最大公约数 b
//	while (k = a % b)
//	{
//		a = b;
//		b = k;
//	}
//	printf("%d\n", c / b);
//}


// error
//int main()
//{
//	int i = 1;
//	int j = 1;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 2 == 0)
//			i = i * (-1);
//		j = j + 1 / i;
//	}
//	printf("%d\n", j);
//}


//int main()
//{
//	int i = 0;
//	double sum = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 2 == 1)
//			sum += 1.0 / i;
//		else
//			sum -= 1.0 / i;
//	}
//	printf("%lf\n", sum);
//}


// 第一种方法
//void bubblesort(int arr[], int sz)
//{
//    int i = 0;
//    for (i = 0; i < sz - 1; i++)
//    {
//        int j = 0;
//        for (j = 0; j < sz - 1 - i; j++)
//        {
//            if (arr[j] > arr[j + 1])
//            {
//                int tmp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = tmp;
//            }
//        }
//    }
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	int sz = sizeof(arr)/sizeof(arr[0]);
//    bubblesort(arr, sz);
//    printf("%d\n", arr[9] - arr[0]);
//
//}

// 第二种方法
//int main()
//{
//	int arr[10] = { 0 };
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	int Max = arr[0];
//	int Min = arr[0];
//	for (i = 1; i < 10; i++)
//	{
//		if (arr[i] > Max)
//			Max = arr[i];
//		if (arr[i] < Min)
//			Min = arr[i];
//	}
//	printf("%d\n", Max - Min);
//	return 0;
//}

// 第三种方法
//int main()
//{
//	int arr;
//	scanf("%d", &arr);
//	int Max = arr;
//	int Min = arr;
//	int i = 0;
//	for (i = 1; i < 10; i++)
//	{
//		scanf("%d", &arr);
//		if (arr > Max)
//			Max = arr;
//		if (arr < Min)
//			Min = arr;
//	}
//	printf("%d\n", Max - Min);
//	return 0;
//}

// 冒泡排序
//void BubbleSort(int arr[], int sz)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tmp;
//			}
//		}
//	}
//}
//void arrPrintf(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	BubbleSort(arr, sz);
//	arrPrintf(arr, sz);
//}

//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (i = 0; i < sz - 1; i++)
//	{
//		int j = 0;
//		int flag = 1;//假设待排序的数据已经有序
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				flag = 0;
//				int tmp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tmp;
//			}
//		}
//		if (flag == 1)
//			break;
//	}
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (i = 0; i < sz - 1; i++)
//	{
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tmp;
//			}
//		}
//	}
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

// 判断盗窃者
//int main()
//{
//	int thieves = 0;
//	for (thieves = 'a'; thieves <= 'd'; thieves++)
//	{
//		if ((thieves != 'a') + (thieves == 'c') + (thieves == 'd') + (thieves != 'd') == 3)
//			printf("盗窃者是: %c", thieves);
//	}
//}


// 判断自幂数
//#include <math.h>
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 100000; i++)
//	{
//		//判断i是否是⾃幂数
//		//1. 计算i的位数n
//		int n = 1;
//		int tmp = i;
//		while (tmp / 10)
//		{
//			n++;
//			tmp /= 10;
//		}
//		//2. 计算i的每⼀位的n次⽅之和
//		tmp = i;
//		int sum = 0;
//		while (tmp)
//		{
//			sum += (int)pow(tmp % 10, n);
//			tmp /= 10;
//		}
//		//3. 输出
//		if (sum == i)
//			printf("%d ", i);
//	}
//	return 0;
//}


//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	//打印上半部分的n行
//	int i = 0;
//	for (i = 0; i < n; i++)
//	{
//		int j = 0;
//		for (j = 0; j < n - 1 - i; j++)
//		{
//			printf(" ");
//		}
//		for (j = 0; j < 2 * i + 1; j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	//打印下半部分的n-1⾏
//	for (i = 0; i < n; i++)
//	{
//		int j = 0;
//		for (j = 0; j <= i; j++)
//		{
//			printf(" ");
//		}
//		for (j = 0; j < 2 * (n - 1 - i) - 1; j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}


// 喝多少汽水
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int total = 0;
//	int empty = 0;
//	total += n;
//	empty += n;
//	while (empty >= 2)
//	{
//		total += empty / 2;
//		empty = empty / 2 + empty % 2;
//	}
//	printf("%d\n", total);
//}


// 第二种方法
//int main()
//{
//	int n = 0;
//	int total = 0;
//	scanf("%d", &n);
//	if (n == 0)
//		total = 0;
//	else
//		total = 2 * n - 1;
//	printf("%d\n",total);
//	return 0;
//}

////方法一：不使用库函数
//int main()
//{
//	char buf[31] = { 0 };
//	scanf("%[^\n]", buf);
//	int i = 0;
//	while (buf[i])
//	{
//		if (buf[i] >= 'a' && buf[i] <= 'z')
//			buf[i] -= 32;
//
//		else if (buf[i] >= 'A' && buf[i] <= 'Z')
//			buf[i] += 32;
//		i++;
//	}
//	printf("%s\n", buf);
//	return 0;
//}
////⽅法2：使⽤库函数
//#include <ctype.h>
//int main()
//{
//	char buf[31] = { 0 };
//	scanf("%[^\n]s", buf);
//	int i = 0;
//	while (buf[i])
//	{
//		if (islower(buf[i]))
//			buf[i] = toupper(buf[i]);
//		else if (isupper(buf[i]))
//			buf[i] = tolower(buf[i]);
//		i++;
//	}
//	printf("%s\n", buf);
//	return 0;
//}


// 交换两个整数
//void Swap(int* pa, int* pb)
//{
//	int tmp = *pa;
//	*pa = *pb;
//	*pb = tmp;
//}
//int main()
//{
//	int a, b;
//	scanf("%d %d", &a, &b);
//	Swap(&a, &b);
//	printf("%d %d\n", a, b);
//}

// 求两个整数的平均值
//int average(int a, int b)
//{
//	return (a+b)/2;
//}
//int average(int a, int b)
//{
//	return a+(b-a)/2;
//}
//int main()
//{
//	int a, b;
//	scanf("%d %d", &a, &b);
//	int ret = average(a, b);
//	printf("%d\n", ret);
//}

// 求字符串长度
//模拟实现strlen函数的第一种方法
//#include<assert.h>
//size_t my_first_strlen(const char* string)
//{
//	assert(string);
//	int count = 0;
//	while (*string != '\0')
//	{
//		string++;
//		count++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[10] = "abcdef";
//	int ret = my_first_strlen(arr);
//	printf("%d\n", ret);
//	return 0;
//}

// 第二种方法：递归
//#include<assert.h>
//size_t my_second_strlen(const char* str)
//{
//	assert(str != NULL);
//	if (*str != '\0')
//	{
//		return 1 + my_second_strlen(str + 1);
//	}
//	else
//	{
//		return 0;
//	}
//}
//int main()
//{
//	char arr[10] = "abcdef";
//	int ret = my_second_strlen(arr);
//	printf("%d\n", ret);
//	return 0;
//}

// 第三种方法：指针-指针
//#include<assert.h>
//size_t my_third_strlen(const char* str)
//{
//	assert(str != NULL);
//	const char* start = str;
//	while (*str != '\0')
//	{
//		str++;
//	}
//	return str - start;
//}
//int main()
//{
//	char arr[10] = "abcdef";
//	int ret = my_third_strlen(arr);
//	printf("%d\n", ret);
//	return 0;
//}


//// 逆序字符串
//#include<string.h>
//void reverse(char* arr)
//{
//	int ret = strlen(arr);
//	char* left = arr;
//	char* right = arr + ret - 1;
//	while (left < right)
//	{
//		char tmp = *left;
//		*left = *right;
//		*right = tmp;
//		left++;
//		right--;
//	}
//}
//int main()
//{
//	char arr[31] = { 0 };
//	scanf("%[^\n]", arr);
//	reverse(arr);
//	printf("%s\n", arr);
//}


//// 方法二
//int digit_sum(int m)
//{
//	int sum = 0;
//	while (m)
//	{
//		sum += m % 10;
//		m /= 10;
//	}
//	//返回每⼀位的和
//	return sum;
//}
//// 求数字的每一位之和
//// 方法一
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int sum = 0;
//	while (n / 10)
//	{
//		sum += n % 10;
//		n /= 10;
//	}
//	sum += n % 10;
//	printf("%d\n", sum);
//}


//#include<string.h>
//// 判断字符串
//int main()
//{
//	char arr[31] = { 0 };
//	scanf("%[^\n]s", arr);
//	int len = strlen(arr);
//	char* left = arr;
//	char* right = arr + len - 1;
//	while (left < right)
//	{
//		if (*left != *right)
//		{
//			printf("NO");
//			return 0;
//		}
//		left++;
//		right--;
//	}
//	printf("YES");
//}

//// 计算天数
//#include <stdio.h>
//int get_month_of_day(int y, int m)
//{
//	//将每个⽉份的天数记录在数组中
//	int days[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
//
//	//获取⽉份的天数
//	int day = days[m];
//
//	//特判⼆⽉天数是29天的情况
//	if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
//	{
//		if (m == 2)
//			day += 1;
//	}
//	return day;
//}
//int main()
//{
//	int y = 0;
//	int m = 0;
//	//输⼊
//	scanf("%d %d", &y, &m);
//	//获取y年m⽉的天数
//	int ret = get_month_of_day(y, m);
//	printf("%d\n", ret);
//	return 0;
//}


// 删除指定的数字   err样例
//int main()
//{
//	int arr[10] = { 0 };
//	int i = 0;
//	for (i = 0;  i<sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	int n = 0;
//	scanf("%d", &n);
//	for (i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		if (n == arr[i])
//			arr[i] = arr[i + 1];
//	}
//	for (i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}

// 删除指定的数字
//int main()
//{
//	int count = 0;
//	int arr[10] = { 0 };
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < sz; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	int n = 0;
//	scanf("%d", &n);
//	for (i = 0; i < sz; i++)
//	{
//		if (n == arr[i])
//		{
//			count++;
//			int j = 0;
//			for (j = i; j < sz -1; j++)
//			{
//				arr[j] = arr[j + 1];
//			}
//		}
//	}
//	for (i = 0; i < sz-count; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}

// 方法二
//int main()
//{
//	int arr[10] = { 0 };
//	int del = 0;
//	int i = 0;
//	//输⼊
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	scanf("%d", &del);
//
//	//删除
//	int j = 0;
//	for (i = 0; i < 10; i++)
//	{
//		//若当前数与给定值不相同，不需要删除，
//		//将其填⼊第j个位置，将j后移
//		if (arr[i] != del)
//			arr[j++] = arr[i];
//	}
//
//	//打印
//	for (i = 0; i < j; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}


// 字符串拷贝--
//int main()
//{
//	char arr1[20] = "abcdef";
//	char arr2[20] = {0};
//	char* str1 = arr1;
//	char* str2 = arr2;
//	while (*str1 != '\0')
//	{
//		*str2 = *str1;
//		str1++;
//		str2++;
//	}
//	*str2 = '\0';
//	printf("%s\n", arr2);
//}

// 方法一
//void my_strcpy(char* dest, const char* src)
//{
//	while (*src != '\0') {
//		*dest = *src;
//		dest++;
//		src++;
//	}
//	// 拷贝原字符串的结束标志
//	*dest = '\0';
//}
//int main()
//{
//	char arr1[] = "hello bite";
//	char arr2[20] = { 0 };
//
//	//将字符串arr1中的内容拷⻉到字符串arr2中
//	my_strcpy(arr2, arr1);
//	//打印字符串arr2
//	printf("%s\n", arr2);
//	return 0;
//}


// 方法二
//void my_strcpy(char* dest, const char* src)
//{
//	while (*dest++ = *src++)
//	{
//		;
//	}
//}
//int main()
//{
//	char arr1[] = "hello bite";
//	char arr2[20] = { 0 };
//
//	//将字符串arr1中的内容拷⻉到字符串arr2中
//	my_strcpy(arr2, arr1);
//	//打印字符串arr2
//	printf("%s\n", arr2);
//	return 0;
//}

//// 合并有序数组
//int main()
//{
//	int n, m;
//	scanf("%d %d", &n, &m);
//	int arr1[30] = { 0 };
//	int arr2[30] = { 0 };
//	int arr3[60] = { 0 };
//	int i, j, k = 0; //k最开始没有初始化为0
//	for (i = 0; i < n; i++)
//	{
//		scanf("%d", &arr1[i]);
//	}
//	for (j = 0; j < m; j++)
//	{
//		scanf("%d", &arr2[j]);
//	}
//	i = 0, j = 0;
//	while (i < n && j < m)
//	{
//		if (arr1[i] < arr2[j])
//		{
//			arr3[k] = arr1[i];
//			k++;
//			i++;
//		}
//		else if (arr1[i] > arr2[j])
//		{
//			arr3[k] = arr2[j];
//			k++;
//			j++;
//		}
//		else
//		{
//			arr3[k] = arr1[i];
//			k++;
//			i++;
//		}
//	}
//	if (i == n)
//	{
//		for (; j < m; j++)
//		{
//			arr3[k] = arr2[j];
//			k++;
//		}
//	}
//	if (j == m)
//	{
//		for (; i < n; i++)
//		{
//			arr3[k] = arr1[i];
//			k++;
//		}
//	}
//	for (k = 0; k < m + n; k++)
//	{
//		printf("%d ", arr3[k]);
//	}
//}

//int sum(int num1, int num2)
//{
//    return num1 + num2;
//}

//int game(int* guess, int guessSize, int* answer, int answerSize)
//{
//	int i = 0;
//	int cnt = 0;
//	for (i = 0; i < guessSize; i++) 
//	{
//		if (guess[i] == answer[i]) {
//			cnt++;
//		}
//	}
//	return cnt;
//}

//#include<stdlib.h>
//double* convertTemperature(double celsius, int* returnSize)
//{
//    double* str = (double*)malloc(2 * sizeof(double));
//    str[0] = celsius + 273.15;
//    str[1] = celsius * 1.80 + 32.00;
//    *returnSize = 2;
//    return str;
//}

//int smallestEvenMultiple(int n) {
//	//判断n是不是偶数
//	if (n % 2 == 0)
//		return n;
//	//如果不是偶数，则⼀定是奇数
//	else
//		return 2 * n;
//}
//
//int smallestEvenMultiple(int n) {
//	//判断n是不是偶数
//	if (n & 1 == 0)
//		return n;
//	//如果没有进⾏上⼀步操作，直接返回n为奇数时的结果2*n即可
//	return 2 * n;
//}


//int xorOperation(int n, int start)
//{
//    int arr[n];
//    int i = 0;
//    for (i = 0; i < n; i++)
//    {
//        arr[i] = start + 2 * i;
//    }
//    int ret = 0;
//    for (i = 0; i < n; i++)
//    {
//        ret ^= arr[i];
//    }
//    return ret;
//}
//
//int xorOperation(int n, int start) {
//    int i = 0;
//    int ret = 0;
//    int u;
//    for (i = 0; i < n; i++) {
//        //将nums[i]的值存放在u中，每次更新u的值
//        u = start + 2 * i;
//        ret ^= u;
//    }
//    return ret;
//}

//#include<math.h>
//int differenceOfSum(int* nums, int numsSize)
//{
//    int x = 0;
//    int y = 0;
//    for (int i = 0; i < numsSize; i++)
//    {
//        x += nums[i];
//        while (nums[i])
//        {
//            y += nums[i] % 10;
//            nums[i] /= 10;
//        }
//    }
//    return abs(x - y);
//}

//bool isPalindrome(int x)
//{
//    if (x < 0)
//    {
//        return false;
//    }
//
//    long long n = 0;
//    int tmp = x;
//    while (tmp)
//    {
//        n = n * 10 + tmp % 10;
//        tmp /= 10;
//    }
//    return x == n;
//}


//// 方法一：
//#include<stdlib.h>
//int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize)
//{
//    int* tmp = (int*)malloc(numsSize * sizeof(int));
//    for (int i = 0; i < numsSize; i++)
//    {
//        int count = 0;
//        for (int j = 0; j < numsSize; j++)
//        {
//            if (nums[i] > nums[j])
//            {
//                count++;
//            }
//        }
//        tmp[i] = count;
//    }
//    *returnSize = numsSize;
//    return tmp;
//}
//
//
//// 方法二
//int low(int* order, int orderSize, int u) {
//    int i;
//    //定义左右两边界，l为最左边，r为最右边
//    int l = 0, r = orderSize - 1;
//
//    //当l<r时表⽰l~r之间还未被查找
//    while (l < r) {
//        //mid为l和r的中点，向下取整
//        int mid = (l + r) / 2;
//        //如果在有序数组中下标为中点的数⼩于要查找的数，则要查找的数⼀定在中点右边，将左边界修改为中
//        if (order[mid] < u) l = mid + 1;
//        //否则在中点处或者中点左边部分，将右边界修改为中点，
//        else r = mid;
//    }
//    //当查找完成时l=r，返回其中⼀个即可
//    return l;
//}
//int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
//    //定义答案数组
//    int* ans = malloc(numsSize * sizeof(int));
//    //定义有序数组
//    int* order = malloc(numsSize * sizeof(int));
//    int i = 0, j = 0;
//
//    //将原数组中的数放⼊有序数组，之后进⾏排序
//    for (i = 0; i < numsSize; i++) order[i] = nums[i];
//
//    //此段代码为冒泡排序，时间复杂度较⾼，有兴趣可以修改此段代码为其他时间复杂度较低的排序代
//    for (i = 0; i < numsSize; i++) {
//        //此层循环为将当前数组最⼤值（除了之前已经找到的最⼤值之外）放⼊数组最后⾯（nunmsS
//        for (j = 0; j < numsSize - i - 1; j++) {
//            //如果两个相邻的数之间左边的⽐较⼤，则交换相邻的两个数
//            if (order[j] > order[j + 1]) {
//                int u = order[j];
//                order[j] = order[j + 1];
//                order[j + 1] = u;
//            }
//        }
//    }
//
//    //更新答案数组
//    for (int i = 0; i < numsSize; i++) {
//        //将当前数在有序数组中的下标存⼊答案数组，order：有序数组，numsSize：数组⻓度，nums[
//        ans[i] = low(order, numsSize, nums[i]);
//    }
//
//    //更新数组⻓度并返回数组
//    *returnSize = numsSize;
//    return ans;
//}
//
//
//
//// 方法三：
//int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
//    //定义答案数组，排序数组，哈希表数组
//    int* ans = malloc(numsSize * sizeof(int));
//    int* order = malloc(numsSize * sizeof(int));
//    int* bucket = malloc(110 * sizeof(int));
//    int i = 0, j = 0;
//    //初始化哈希表数组中的值为-1
//    //防⽌出现重复情况，哈希表⼀个下标放⼊多个值，仅当桶⾥值为-1时更新桶⾥的值
//    for (i = 0; i < 101; i++) bucket[i] = -1;
//
//    //将原数组中的值放⼊排序数组
//    for (i = 0; i < numsSize; i++) order[i] = nums[i];
//    //此段代码为冒泡排序，时间复杂度较⾼，有兴趣可以修改此段代码为其他排序代码，内容同上
//    for (i = 0; i < numsSize; i++) {
//        for (j = 0; j < numsSize - i - 1; j++) {
//            if (order[j] > order[j + 1]) {
//                int u = order[j];
//                order[j] = order[j + 1];
//                order[j + 1] = u;
//            }
//        }
//    }
//    //定义变量cnt记录当前数是否重复出现，若第⼀次出现则记录当前位置，使得之后的重复的数都被赋值
//    int cnt = 0;
//    for (i = 0; i < numsSize; i++) {
//        //若第⼀次出现，则更新cnt
//        if (bucket[order[i]] == -1) cnt = i;
//        //将当前数第⼀次出现的位置放⼊桶⾥
//        bucket[order[i]] = cnt;
//    }
//
//    //遍历原数组，将数字在桶⾥的值放⼊答案数组
//    for (i = 0; i < numsSize; i++) {
//        ans[i] = bucket[nums[i]];
//    }
//
//    //更新数组⻓度并返回答案数组
//    *returnSize = numsSize;
//    return ans;
//}

//int percentageLetter(char* s, char letter)
//{
//    int sum = 0;
//    int ret = strlen(s);
//    while (*s)
//    {
//        if (*s == letter)
//        {
//            sum++;
//        }
//        s++;
//    }
//    return sum * 100 / ret;
//}

//bool isUnique(char* astr) {
//	int i = 0;
//	//定义数组⽤来标记每个字⺟是否出现，0为未出现过，1为已经出现过
//	bool hash[26] = { 0 };
//	//遍历字符串，当字符不为空时进⼊循环
//	while (astr[i]) {
//		//若当前字⺟之前被标记过返回false
//		if (hash[astr[i] - 'a'] == 1)
//			return false;
//		//否则标记当前字⺟
//		else
//			hash[astr[i] - 'a'] = 1;
//		//下标+1，继续遍历下⼀个字符
//		i++;
//	}
//	//遍历结束，未出现重复，则返回true
//	return true;
//}
//
//bool isUnique(char* astr) {
//	int i = 0;
//	//定义变量⽤来标记
//	int s = 0;
//	while (astr[i]) {
//		//在这⾥定义u直接表⽰为左移后的结果
//		//astr[i]-'a'即为astr[i]在字⺟表中的顺序-1，即上⾯所说的w-1
//		int u = 1 << (int)(astr[i] - 'a');
//		//若未被标记则标记此位，即s加上u;
//		if ((u & s) == 0) s += u;
//		//若之前已经被标记，则返回false;
//		else return false;
//		i++;
//	}
//	//遍历结束不存在重复则返回true
//	return true;
//}


//char* defangIPaddr(char* address)
//{
//    int len = strlen(address);
//    char* ptr = NULL;
//    char* ans = ptr = malloc(len + 6 + 1);
//    while (*address)
//    {
//        if (*address == '.')
//        {
//            *ptr = '[';
//            ptr++;
//            *ptr = '.';
//            ptr++;
//            *ptr = ']';
//            ptr++;
//        }
//        else
//        {
//            *ptr++ = *address;
//        }
//        address++;
//    }
//    *ptr = '\0';
//    return ans;
//}


//int mostWordsFound(char** sentences, int sentencesSize)
//{
//    int i = 0;
//    int max = 0;
//    for (i = 0; i < sentencesSize; i++)
//    {
//        int word = 1;
//        int j = 0;
//        while (sentences[i][j])
//        {
//            if (sentences[i][j] == ' ')
//            {
//                word++;
//            }
//            j++;
//        }
//        if (max < word)
//        {
//            max = word;
//        }
//    }
//    return max;
//}

//bool isSameAfterReversals(int num)
//{
//    int tmp = num;
//    long long n = 0;
//    while (tmp)
//    {
//        n = n * 10 + tmp % 10;
//        tmp /= 10;
//    }
//    while (n)
//    {
//        tmp = tmp * 10 + n % 10;
//        n /= 10;
//    }
//    if (tmp == num)
//    {
//        return true;
//    }
//    else
//    {
//        return false;
//    }
//}
//
//bool isSameAfterReversals(int num)
//{
//    int tmp = num;
//    int n = 0;
//    while (tmp)
//    {
//        n = n * 10 + tmp % 10;
//        tmp /= 10;
//    }
//    while (n)
//    {
//        tmp = tmp * 10 + n % 10;
//        n /= 10;
//    }
//    return num == tmp;
//}
//
//// 方法二：只要num个位数不为0，返回正确
//bool isSameAfterReversals(int num)
//{
//    return num == 0 || num % 10 != 0;
//}

//int findGCD(int* nums, int numsSize)
//{
//    int i = 0;
//    for (i = 0; i < numsSize - 1; i++)
//    {
//        for (int j = 0; j < numsSize - 1 - i; j++)
//        {
//            if (nums[j] < nums[j + 1])
//            {
//                int tmp = nums[j];
//                nums[j] = nums[j + 1];
//                nums[j + 1] = tmp;
//            }
//        }
//    }
//    int a = nums[0];
//    int b = nums[numsSize - 1];
//    int c = (a > b ? b : a);
//    while (1)
//    {
//        if (a % c == 0 && b % c == 0)
//        {
//            break;
//        }
//        c--;
//    }
//    return c;
//}


//int findNumbers(int* nums, int numsSize)
//{
//    int sum = 0;
//    int i = 0;
//    for (i = 0; i < numsSize; i++)
//    {
//        int ret = nums[i];
//        int tmp = 0;
//        while (ret % 10 == 0)
//        {
//            tmp++;
//            ret = ret / 10;
//        }
//        if (tmp % 2 == 0)
//        {
//            sum++;
//        }
//    }
//    return sum;
//}
//int main()
//{
//    int arr[] = { 12,345,2,6,7896 };
//    int len = sizeof(arr) / sizeof(arr[0]);
//    int sum = findNumbers(arr, len);
//    return 0;
//}


//int findNumbers(int* nums, int numsSize)
//{
//    int sum = 0;
//    int i = 0;
//    for (i = 0; i < numsSize; i++)
//    {
//        int ret = nums[i];
//        int tmp = 0;
//        while (ret)
//        {
//            tmp++;
//            ret = ret / 10;
//        }
//        if (tmp % 2 == 0)
//        {
//            sum++;
//        }
//    }
//    return sum;
//}
//
//#include<string.h>
//int findNumbers(int* nums, int numsSize) 
//{
//    int i = 0;
//    int ans = 0;
//    //定义字符串数组⽤来存放转化后的字符串 
//    char arr[7] = {};
//    for (i = 0; i < numsSize; i++) {
//        //将数字转化为字符串 
//        sprintf(arr, "%d", nums[i]);
//        //字符串⻓度为偶数，即当前数字位数为偶数时记录⼀次 
//        if (strlen(arr) % 2 == 0) {
//            ans++;
//        }
//    }
//    //返回位数为偶数的数字个数 
//    return ans;
//}
#include<stdlib.h>

//int* separateDigits(int* nums, int numsSize, int* returnSize) 
//{
//	int i = 0;
//	int tmp = 0;
//	//定义数组作为返回值并且分配内存 
//	int* ans = malloc(6 * 1000 * sizeof(int));
//	int k = 0;
//	for (i = 0; i < numsSize; i++) 
//	{
//		int n = nums[i];
//		int j = 0;
//		//反转n放⼊tmp 
//		while (n)
//		{
//			tmp = tmp * 10 + n % 10;
//			n /= 10;
//		}
//		//正向存储到ans 
//		while (tmp)
//		{
//			ans[k++] = tmp % 10;
//			tmp /= 10;
//		}
//	}
//	*returnSize = k;
//	return ans;
//}




//int getLength(int num) 
//{
//    int length = 0;
//    while (num != 0)
//    {
//        length++;
//        num /= 10;
//    }
//    return length;
//}
//
//void reverse(int* answer, int start, int end)
//{
//    for (int i = start, j = end; i < j; i++, j--) 
//    {
//        int temp = answer[i];
//        answer[i] = answer[j];
//        answer[j] = temp;
//    }
//}
//
//int* separateDigits(int* nums, int numsSize, int* returnSize) 
//{
//    int totalLength = 0;
//    for (int i = 0; i < numsSize; i++) 
//    {
//        totalLength += getLength(nums[i]);
//    }
//    int* answer = (int*)malloc(sizeof(int) * totalLength);
//    *returnSize = totalLength;
//    int index = 0;
//    for (int i = 0; i < numsSize; i++) 
//    {
//        int start = index;
//        int temp = nums[i];
//        while (temp != 0) 
//        {
//            answer[index] = temp % 10;
//            index++;
//            temp /= 10;
//        }
//        reverse(answer, start, index - 1);
//    }
//    return answer;
//}



//int calculate(char* s) 
//{
//	//定义x和y并初始化 
//	int x = 1;
//	int y = 0;
//	//遍历字符串数组，字符串数组指针直接指向字符串⾸位，则遍历时直接获取指针指向的字符，判断
//	while (*s) 
//	{
//		//判断当前字符，并执⾏相应操作 
//		if (*s == 'A')
//			x = 2 * x + y;
//		else if (*s == 'B')
//			y = 2 * y + x;
//		//字符串指针后移，完成遍历操作 
//		s++;
//	}
//	//返回操作执⾏完成后的两值之和 
//	return x + y;
//}



//char* toLowerCase(char* s)
//{
//    int i = 0;
//    while (s[i])
//    {
//        if (s[i] >= 'A' && s[i] <= 'Z')
//        {
//            s[i] += 32;
//        }
//        i++;
//    }
//    return s;
//}



//int pivotInteger(int n)
//{
//    int x = 0;
//    int sum1 = 0;
//    int sum2 = 0;
//    for (int i = 1; i < x; i++)
//    {
//        sum1 += i;
//    }
//    for (int i = x; i < n; i++)
//    {
//        sum2 += i;
//    }
//    if (sum1 == sum2)
//    {
//        return x;
//    }
//    else
//    {
//        return -1;
//    }
//}
//int main()
//{
//    int n = 8;
//    printf("%d\n", pivotInteger(n));
//}


//int pivotInteger(int n) 
//{
//	int i;
//	//遍历1~n 
//	for (i = 1; i <= n; i++) 
//	{
//		//若i满⾜1~i的和与i~n的和相等，则返回i 
//		if ((1 + i) * i / 2 == (i + n) * (n - i + 1) / 2) 
//			return i;
//	}
//	//当1~n都不能满⾜题意时，返回-1 
//	return -1;
//}





//int commonFactors(int a, int b)
//{
//    int c = a > b ? b : a;
//    int i = 0;
//    int sum = 0;
//    for (i = 1; i <= c; i++)
//    {
//        if (a % i == 0 && b % i == 0)
//        {
//            sum++;
//        }
//    }
//    return sum;
//}
#include<string.h>


//int finalValueAfterOperations(char** operations, int operationsSize) 
//{
//	int i;
//	//定义变量并初始化 
//	int x = 0;
//	//遍历操作数组 
//	for (i = 0; i < operationsSize; i++) 
//	{
//		//使⽤strcmp函数对字符串进⾏⽐较，若字符串是"X++"或"++X"其中之⼀，则进⾏x++操作 
//		if (!strcmp(operations[i], "X++") || !strcmp(operations[i], "++X")) 
//		{
//			x++;
//		}
//		//否则进⾏x--操作 
//		else 
//		{
//			x--;
//		}
//
//		//另⼀种写法： 
//		/*
//		if(operations[i][1]=='+') x++;
//		else x--;
//		*/
//	}
//	//返回最终值 
//	return x;
//}
#include<stdlib.h>




//typedef struct 
//{
//    int parking[3];
//}ParkingSystem;
//
//// 初始化停车场系统
//ParkingSystem* parkingSystemCreate(int big, int medium, int small) 
//{
//    // 为停车场系统指针分配内存
//    ParkingSystem* obj = (ParkingSystem*)malloc(sizeof(ParkingSystem));
//    // 分别将三个函数参数赋值给停车场系统的停车位数量
//    obj->parking[0] = big;
//    obj->parking[1] = medium;
//    obj->parking[2] = small;
//    // 返回停车场系统指针
//    return obj;
//}
//// 添加车辆
//bool parkingSystemAddCar(ParkingSystem* obj, int carType) 
//{
//    // 如果相应的停车位数量为0，则添加失败
//    if (obj->parking[carType - 1] == 0) 
//    {
//        return false;
//    }
//    // 否则添加成功，相应停车位数量减⼀
//    else 
//    {
//        obj->parking[carType - 1]--;
//        return true;
//    }
//}
//// 释放停车场系统内存
//void parkingSystemFree(ParkingSystem* obj) 
//{ 
//    free(obj); 
//}



//int** flipAndInvertImage(int** image, int imageSize, int* imageColSize,
//    int* returnSize, int** returnColumnSizes) 
//{
//    int i = 0;
//    int j = 0;
//    // ⽔平翻转
//    for (i = 0; i < imageSize; i++) {
//        int l = 0;
//        int r = imageSize - 1;
//        // 逆序当前⾏，当l=r时不需要交换
//        while (l < r) {
//            // 交换
//            int tmp = image[i][l];
//            image[i][l] = image[i][r];
//            image[i][r] = tmp;
//            // 左指针右移，右指针左移，交换下⼀组
//            l++;
//            r--;
//        }
//    }
//    // 遍历数组所有位置进⾏反转
//    for (i = 0; i < imageSize; i++) {
//        for (j = 0; j < imageSize; j++) {
//            // ⽤1减去当前值即可完成反转
//            image[i][j] = 1 - image[i][j];
//        }
//    }
//    // 另⼀种写法，在逆序时直接反转，⽆实际复杂度优化，只是提⾼代码复⽤率
//    /*
//    for(i=0; i<imageSize; i++) {
//    int l = 0;
//    int r = imageSize-1;
//    //逆序当前⾏，当l=r时不需要交换
//    while(l<r) {
//    //交换
//    int tmp = image[i][l];
//    image[i][l] = image[i][r];
//    image[i][r] = tmp;
//    //反转
//    image[i][l]=1-image[i][l];
//    image[i][r]=1-image[i][r];
//    l++;r--;
//    }
//    //当l=r时不需要交换，但是需要反转
//    if(l==r) image[i][l]=1-image[i][l];
//    }
//    */
//    // 参数的解释很重要，数组的⾏列⻓度都未发⽣变化，直接赋值为原数组⻓度
//    * returnSize = imageSize;
//    *returnColumnSizes = imageColSize;
//    // 返回操作完成后的数组
//    return image;
//}



//struct ListNode* trainingPlan(struct ListNode* head, int cnt)
//{
//    if (head == NULL)
//    {
//        return NULL;
//    }
//    struct ListNode* n2 = head;
//    struct ListNode* n1 = head;
//    int i = 0;
//    for (i = 0; i < cnt; i++)
//    {
//        if (n2->next != NULL)
//        {
//            n2 = n2->next;
//        }
//        else
//        {
//            return n1;
//            break;
//        }
//    }
//    while (n2 != NULL)
//    {
//        n1 = n1->next;
//        n2 = n2->next;
//    }
//    return n1;
//}



//int getDecimalValue(struct ListNode* head) 
//{
//    int ret = 0;
//    // 定义链表指针⽤作遍历整个链表
//    struct ListNode* cur = head;
//    // 链表指针不为空时进⼊循环
//    while (cur) 
//    {
//        // 左移⼀位后将当前值添加⾄最低位
//        ret = (ret << 1) + cur->val;
//        // 因为左移操作后最低位为0，任何数与0进⾏或操作都是不变的所以上式也可以写为
//        // ret = (ret << 1) | cur->val;
//        // 指针只想下⼀位数字或者链表结尾
//        cur = cur->next;
//    }
//    // 返回最终得到的数字
//    return ret;
//}


//int diagonalSum(int** mat, int matSize, int* matColSize) 
//{
//    int i = 0;
//    // 定义变量存储答案
//    int sum = 0;
//    // 循环遍历数组
//    for (i = 0; i < matSize; i++) 
//    {
//        int j = 0;
//        for (j = 0; j < matSize; j++) 
//        {
//            // 判断当前数是否在对⻆线上
//            if (i == j || i + j == matSize - 1) 
//            {
//                // 若在对⻆线上则将其添加⾄答案中
//                sum += mat[i][j];
//            }
//        }
//    }
//    // 返回答案
//    return sum;
//}




//int hammingDistance(int x, int y)
//{
//    int r = x ^ y;
//    int ret = 0;
//    while (r)
//    {
//        ret++;
//        r = r & (r - 1);
//    }
//    return ret;
//}



//int* singleNumber(int* nums, int numsSize, int* returnSize) 
//{
//    int* ans = (int*)calloc(2, sizeof(int));
//    int ret = 0;
//    int i = 0;
//    // 计算数组中所有数异或起来的结果ret
//    for (i = 0; i < numsSize; i++) 
//    {
//        ret ^= nums[i];
//    }
//
//    // 从低位往⾼位遍历计算ret的⼆进制中哪⼀位是1
//    int pos = 0;
//    for (i = 0; i < 32; i++) 
//    {
//        if (((ret >> i) & 1) == 1) 
//        {
//            pos = i;
//            break;
//        }
//    }
//    // 3. 分组异或
//    for (i = 0; i < numsSize; i++) 
//    {
//        // 若当前数pos位为1，作为其中⼀组对ans[0]进⾏异或操作
//        if (((nums[i] >> pos) & 1) == 1) 
//        {
//            ans[0] ^= nums[i];
//        }
//        // 否则，作为另⼀组对ans[1]进⾏异或操作。
//        else 
//        {
//            ans[1] ^= nums[i];
//        }
//    }
//    // ans[1]另⼀种计算⽅法
//    // ans[1]=ret^ans[0];
//
//    // 更新数组长度
//    *returnSize = 2;
//
//    // 返回答案数组
//    return ans;
//}



//uint32_t reverseBits(uint32_t n)
//{
//    int i = 0;
//    // 定义⼀个⽆符号整型ans
//    uint32_t ans = 0;
//    // 从低位往⾼位遍历，当i
//    for (i = 1; i <= 32; i++)
//    {
//        // 将原数的第i+1位赋值给ans的第32-(i+1)+1位
//        ans |= ((n >> (i - 1)) & 1) << (31 - i + 1);
//    }
//    // 返回答案
//    return ans;
//}
//-----------------------------------------------------------------------------------------



//bool arrayStringsAreEqual(char** word1, int word1Size, char** word2, int word2Size)
//{
//    int i = 0;
//    char name1[1001] = { 0 };
//    char name2[1001] = { 0 };
//    for (i = 0; i < word1Size; i++)
//    {
//        strcat(name1, word1[i]);
//    }
//    for (i = 0; i < word2Size; i++)
//    {
//        strcat(name2, word2[i]);
//    }
//    return (strcmp(name1, name2) == 0);
//}
//
//
//
//bool arrayStringsAreEqual(char** word1, int word1Size, char** word2, int word2Size)
//{
//    //定义指向字符串数组的指针指向数组起始位置，并定义两个变量指向两个字符串的字符位置 
//    int x = 0, y = 0, i = 0, j = 0;
//    //同时遍历两个字符串数组 
//    while (x < word1Size && y < word2Size) 
//    {
//       //⽐较当前指向的两个字符是否相等 
//       if (word1[x][i] != word2[y][j]) 
//       {
//        //不相等直接返回false 
//        return false;
//       }
//       //指向字符的变量后移 
//       i++;
//       //如果指针当前指向空，则遍历下⼀个字符串，并且重新初始化字符指针 
//       if (word1[x][i] == '\0') 
//       {
//          x++;
//          i = 0;
//       }
//       //同上 
//       j++;
//       if (word2[y][j] == '\0') 
//       {
//          y++;
//          j = 0;
//       }
//    }
//    //若两个字符串遍历同时结束并未发现不相同字符时返回true，否则返回false 
//    return x == word1Size && y == word2Size;
//}



//char** sortPeople(char** names, int namesSize, int* heights, int heightsSize, int* returnSize)
//{
//    // 冒泡排序排两个数组
//    int i = 0;
//    for (i = 0; i < heightsSize - 1; i++)
//    {
//        int j = 0;
//        for (j = 0; j < heightsSize - 1 - i; j++)
//        {
//            if (heights[j] < heights[j + 1])
//            {
//                int tmp = heights[j];
//                heights[j] = heights[j + 1];
//                heights[j + 1] = tmp;
//
//                char* name = NULL;
//                name = names[j];
//                names[j] = names[j + 1];
//                names[j + 1] = name;
//            }
//        }
//    }
//    *returnSize = heightsSize;
//    return names;
//}


////定义qsort函数中的排序参数 
//int cmp_int(const void* e1, const void* e2) 
//{
//	return *(int*)e1 - *(int*)e2;
//}
//int deleteGreatestValue(int** grid, int gridSize, int* gridColSize) 
//{
//	int i = 0;
//	int ans = 0;
//	//先对数组每⼀⾏排序，从⼩到⼤和从⼤到⼩都可以，只需保证每次删除的数在同⼀列即可 
//	for (i = 0; i < gridSize; i++) 
//	{
//		qsort(grid[i], *gridColSize, sizeof(int), cmp_int);
//	}
//	int j = 0;
//	//定义变量，初始化为最⼤列下标 
//	int y = *gridColSize - 1;
//
//	//求出数组最后⼀列的最⼤值，加到ans上，然后y--，遍历每⼀列 
//	while (y >= 0) 
//	{
//		int max = grid[0][y];
//		//求当前列的最⼤值 
//		for (j = 1; j < gridSize; j++) 
//		{
//			if (max < grid[j][y]) 
//			{
//				max = grid[j][y];
//			}
//		}
//		//将最⼤值添加⾄ans 
//		ans += max;
//		y--;
//	}
//	//返回答案 
//	return ans;
//}



//int maximumWealth(int** accounts, int accountsSize, int* accountsColSize)
//{
//    int max = 0;
//    int i = 0;
//    for (i = 0; i < accountsSize; i++)
//    {
//        int j = 0;
//        int tmp = 0;
//        for (j = 0; j < *accountsColSize; j++)
//        {
//            int max = accounts[0][0];
//            tmp += accounts[i][j];
//        }
//        if (max < tmp)
//        {
//            max = tmp;
//        }
//    }
//    return max;
//}


//int countDigits(int num)
//{
//    int cnt = 0;
//    int tmp = num;
//    while (tmp)
//    {
//        if (num % (tmp % 10) == 0)
//        {
//            cnt++;
//        }
//        tmp = tmp / 10;
//    }
//    return cnt;
//}


//int* shuffle(int* nums, int numsSize, int n, int* returnSize)
//{
//    int i = 0;
//    int* ret = (int*)malloc(2 * n * sizeof(int));
//    for (i = 0; i < n; i++)
//    {
//        ret[2 * i] = nums[i];
//        ret[2 * i + 1] = nums[i + n];
//    }
//    *returnSize = 2 * n;
//    return ret;
//}


//int Max(int x, int y) { return x > y ? x : y; }
//int** largestLocal(int** grid, int gridSize, int* gridColSize, int* returnSize,
//    int** returnColumnSizes)
//{
//    // 使⽤malloc模拟开辟⼀个⼆维数组
//    int** ans = malloc((gridSize - 2) * sizeof(int*));
//    int i = 0;
//    // 为每个⼀维数组开辟空间
//    for (i = 0; i < gridSize - 2; i++) {
//        ans[i] = malloc((gridSize - 2) * sizeof(int));
//    }
//    // 遍历数组并忽略⽆法取得3×3矩阵的情况
//    for (i = 0; i < gridSize - 2; i++) {
//        int j = 0;
//        for (j = 0; j < gridSize - 2; j++) {
//            int x = 0;
//            int y = 0;
//            // 求得最⼤值，并将其赋值给ans数组相对应下标的元素
//            for (x = i; x <= i + 2; x++) {
//                for (y = j; y <= j + 2; y++) {
//                    ans[i][j] = Max(ans[i][j], grid[x][y]);
//                }
//            }
//        }
//    }
//
//    // 更新数组长度
//    *returnSize = gridSize - 2;
//    // 更新数组每⼀维长度
//    *returnColumnSizes = malloc((gridSize - 2) * sizeof(int));
//    for (i = 0; i < gridSize - 2; i++) {
//        (*returnColumnSizes)[i] = gridSize - 2;
//    }
//    // 返回⽣成的矩阵
//    return ans;
//}
//}



//bool checkIfPangram(char* sentence)
//{
//    // ⽤于记录字⺟表中每个字⺟是否在sentence中出现过，初始化为0
//    int exist[26] = { 0 };
//    int i = 0;
//    // 遍历sentence中的每个字符
//    while (*sentence)
//    {
//        // 将对应字⺟表中的字⺟在exist数组中的值设为1
//        exist[*sentence - 'a'] = 1;
//        sentence++;
//    }
//    // 遍历exist数组
//    for (i = 0; i < 26; i++)
//    {
//        // 如果存在某个字⺟在sentence中未出现，则返回false
//        if (exist[i] == 0)
//            return false;
//    }
//    // sentence为全字⺟句，返回true
//    return true;
//}



//int numJewelsInStones(char* jewels, char* stones)
//{
//    int sum = 0;
//    while (*jewels)
//    {
//        char* tmp = stones;
//        while (*tmp)
//        {
//            if (*jewels == *tmp)
//            {
//                sum++;
//            }
//            tmp++;
//        }
//        jewels++;
//    }
//    return sum;
//}
//
//
//int numJewelsInStones(char* jewels, char* stones) 
//{
//    int n = 0;
//    //定义⼀个哈希数组，将英⽂字⺟映射到ASCII码表中，其最⼤值和最⼩值之差为57。 
//    bool hash[60] = { 0 };
//    //遍历jewels 
//    while (*jewels) 
//    {
//        //标记jewels中出现的字符 
//        hash[*jewels - 'A'] = 1;
//        jewels++;
//    }
//    //遍历stones 
//    while (*stones) 
//    {
//        //判断当前字符是否被标记过 
//        if (hash[*stones - 'A'])
//            n++;
//        stones++;
//    }
//    //返回答案 
//    return n;
//}



//// 假设成立时候，flag = -1，返回sum
//// 假设不成立时，flag = 1 ，返回-sum
//int alternateDigitSum(int n)
//{
//    int flag = 1;
//    int sum = 0;
//    while (n)
//    {
//        sum += flag * (n % 10);
//        flag = -flag;
//        n = n / 10;
//    }
//    return -flag * sum;
//}



//int largestAltitude(int* gain, int gainSize) 
//{
//	int i = 0;
//	//定义⼀个变量m记录最⾼海拔，并初始化为第⼀个点的海拔 
//	int m = gain[0];
//	for (i = 1; i < gainSize; i++) 
//	{
//		//更新gain数组当前元素为当前的前缀和 
//		gain[i] += gain[i - 1];
//		//更新m为当前最⼤海拔 
//		if (gain[i] > m)
//		{
//			m = gain[i];
//		}
//	}
//	//特判若所有点的海拔都低于初始值，则更新m为0 
//	if (m < 0)
//	{
//		m = 0;
//	}
//	//返回最⾼海拔 
//	return m;
//}


//int subtractProductAndSum(int n)
//{
//    int sum1 = 0;
//    int sum2 = 1;
//    while (n)
//    {
//        sum1 += (n % 10);
//        sum2 *= (n % 10);
//        n = n / 10;
//    }
//    return sum2 - sum1;
//}


int main()
{
	int a = 10;
	std :: cout << a << std:: endl;
}

int main()
}{
"
"
}
{
