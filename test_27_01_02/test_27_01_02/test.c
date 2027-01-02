#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
////写一个函数求两个整数的较大值
//int Max(int x, int y)
//{
//	return x > y ? x : y;
//}
//
//int main()
//{
//	int a = 0, b = 0;
//	scanf("%d %d", &a, &b);
//	printf("较大值：%d\n", Max(a, b));
//	return 0;
//}


////判断两个整数大小
//int main()
//{
//	int a = 0, b = 0;
//	while ((scanf("%d %d", &a, &b) == 2))
//		if (a > b) printf("%d > %d\n", a, b);
//		else if (a < b) printf("%d < %d\n", a, b);
//		else printf("%d = %d\n", a, b);
//	return 0;
//}


////输入10科成绩，输出10科成绩
//int main()
//{
//	int arr[10] = { 0 };
//	for (int i = 0; i < 10; i++)
//		scanf("%d", &arr[i]);
//	for (int i = 0; i < 10; i++)
//		printf("%d ", arr[i]);
//	return 0;
//}


////输入10科成绩，输出10科成绩
//int main()
//{
//	int n = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &n);
//		printf("%d ", n);
//	}
//	return 0;
//}


////判断整数奇偶性
//int main()
//{
//	int n = 0;
//	while ((scanf("%d", &n)) == 1)
//		if (n % 2 == 0) printf("偶数\n");
//		else printf("奇数\n");
//	return 0;
//}


////打印线段图案
//int main()
//{
//	int n = 0;
//	while ((scanf("%d", &n)) == 1)
//	{
//		for (int i = 0; i < n; i++)
//			printf("*");
//		printf("\n");
//	}
//	return 0;
//}


////计算平均成绩
//int main()
//{
//	int n = 0;
//	float ret = 0;
//	for (int i = 0; i < 5; i++)
//	{
//		scanf("%d", &n);
//		ret += (n / 5.0);
//	}
//	printf("%.1f\n", ret);
//	return 0;
//}


////求四个整数的最大数
//int main()
//{
//	int n = 0, max = 0;
//	for (int i = 0; (i < 4) && (scanf("%d", &n)); i++)
//		if (max < n) max = n;
//	printf("%d\n", max);
//	return 0;
//}


////转换成绩
//int main()
//{
//	int n = 0;
//	while((scanf("%d", &n)) != EOF)
//		if (n >= 90 && n <= 100) printf("A\n");
//		else if (n >= 80 && n <= 89) printf("B\n");
//		else if (n >= 70 && n <= 79) printf("C\n");
//		else if (n >= 60 && n <= 69)printf("D\n");
//		else if (n <= 59) printf("E\n");
//		else printf("F");
//	return 0;
//}


////ASCII码
//int main()
//{
//	int n = 0;
//	while ((scanf("%d", &n)) != EOF)
//		printf("%c", n);
//	return 0;
//}


////统计数字正负个数
//int main()
//{
//	int n = 0, positive = 0, negative = 0, zero = 0;
//	for (int i = 0; (i < 10) && scanf("%d", &n); i++)
//		if (n > 0) positive++;
//		else if (n < 0) negative++;
//		else zero++;
//	printf("正数个数：%d\n负数个数：%d\n零个数：%d\n", positive, negative, zero);
//	return 0;
//}


////最高分与最低分之差
//int main()
//{
//	int n = 0, sc = 0, max = 0, min = 100;
//	scanf("%d", &n);
//	for (int i = 0; (i < n) && scanf("%d", &sc); i++)
//		if (max < sc) max = sc;
//		else if (min > sc) min = sc;
//	printf("%d", max - min);
//	return 0;
//}


////打印1-100之间所有3的倍数的数字
//int main()
//{
//	for (int i = 1; i <= 100; i++)
//		if (i % 3 == 0)
//			printf("%d ", i);
//	return 0;
//}


////打印1-100之间所有3的倍数的数字
//int main()
//{
//	for (int i = 3; i <= 99; i += 3)
//		printf("%d ", i);
//	return 0;
//}


////将三个整数按从大到小输出
//#include <limits.h>
//int main()
//{
//	int n = 0, min = INT_MAX, mid = 0, max = INT_MIN;
//	for (int i = 0; (i < 3) && scanf("%d", &n); i++)
//	{
//		if (max <= n)
//			if (max != INT_MIN) mid = max, max = n;
//			else max = n;
//		if (min >= n)
//			if (min != INT_MIN) mid = min, min = n;
//			else min = n;
//	}
//	printf("%d %d %d\n", max, mid, min);
//	return 0;
//}


////打印100-200之间的素数
//#include <math.h>
//int main()
//{
//	int count = 0;
//	for (int i = 101; i <= 199; i += 2)
//	{
//		int flag = 1; //假设是素数
//		for (int j = 2; j <= sqrt(i); j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0; //不是素数
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			printf("%d ", i);
//			count++;
//		}
//	}
//	printf("\n个数：%d\n", count);
//	return 0;
//}


////打印1000-2000之间的闰年
//int main()
//{
//	int count = 0;
//	for (int i = 1000; i <= 2000; i++)
//	{
//		if (((i % 4 == 0) && (i % 100 != 0)) || (i % 400 == 0))
//		{
//			printf("%d ", i);
//			count++;
//		}
//	}
//	printf("\n闰年个数：%d\n", count);
//	return 0;
//}


//求两个整数的最大公约数
int main()
{
	int a = 0, b = 0;
	scanf("%d %d", &a, &b);
    while (b != 0)
    {
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    printf("%d\n", a);
	return 0;
}