#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
////if语句
//int main()
//{
//	int age = 0;
//	scanf("%d", &age);
//	if (age < 18) printf("未成年\n");
//	else if (age >= 18 && age < 30) printf("青年\n");
//	else if (age >= 30 && age < 50) printf("中年\n");
//	else printf("老年\n");
//	return 0;
//}


////判断一个数是否为奇数
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 2 == 1) printf("奇数\n");
//	else printf("偶数\n");
//	return 0;
//}


////输出1-100之间的奇数
//int main()
//{
//	int i = -1;
//	while (i < 99)
//		printf("%d ", i += 2);
//	return 0;
//}


////switch语句
//int main()
//{
//	int day = 0;
//	printf("请输入1~7之间的数字：\n");
//	while (scanf("%d", &day) != EOF)
//	{		
//		switch (day)
//		{
//		case 1: printf("星期一\n"); break;
//		case 2: printf("星期二\n"); break;
//		case 3: printf("星期三\n"); break;
//		case 4: printf("星期四\n"); break;
//		case 5: printf("星期五\n"); break;
//		case 6: printf("星期六\n"); break;
//		case 7: printf("星期日\n"); break;
//		default: printf("选择错误\n"); break;
//		}
//	}
//	return 0;
//}


////1-5输出工作日，6-7输出休息日
//int main()
//{
//	int day = 0;
//	printf("请输入1~7之间的数字：\n");
//	while (scanf("%d", &day) != EOF)
//	{
//		switch (day)
//		{
//		case 1: 
//		case 2: 
//		case 3: 
//		case 4: 
//		case 5: printf("工作日\n"); break;
//		case 6: 
//		case 7: printf("休息日\n"); break;
//		default: printf("选择错误\n"); break;
//		}
//	}
//	return 0;
//}


////练习题
//int main()
//{
//	int n = 1, m = 2;
//	switch (n)
//	{
//	case 1: m++;
//	case 2: n++;
//	case 3:
//		switch (n)
//		{
//		case 1: n++;
//		case 2: m++; n++; break;
//		}
//	case 4: m++; break;
//	default: break;
//	}
//	printf("m = %d, n = %d\n", m, n); //打印结果为：m = 5, n = 3
//	return 0;
//}


////while语句
//int main()
//{
//	int i = 0;
//	while (i < 10)
//		printf("%d ", ++i); //打印结果为：1 2 3 4 5 6 7 8 9 10
//	return 0;
//}


////while循环中的break语句
//int main()
//{
//	int i = 0;
//	while (i < 10)
//	{
//		if (i == 5) break; //循环中使用break会跳出循环
//		printf("%d ", ++i); //打印结果为：1 2 3 4 5
//	}
//	return 0;
//}


////while循环中的continue语句
//int main()
//{
//	int i = 0;
//	while (i < 10)
//	{
//		if (i == 5) continue; //循环中使用continue会跳过本次循环
//		printf("%d ", ++i); //输出结果是1 2 3 4 5，之后程序死循环但不会打印
//		//当i=5时，跳过本次循环，继续判断i<10，之后i==5成立，继续跳过本次循环
//	}
//	return 0;
//}


////使用continue语句
//int main()
//{
//	int i = 0;
//	while ((++i) <= 10) //将i变量自增放在continue前面时，就不会死循环
//	{
//		if (i == 5) continue;
//		printf("%d ", i); //打印结果为：1 2 3 4 6 7 8 9 10
//	}
//	return 0;
//}


////getchar()与putchar()函数
//int main()
//{
//	int ch = getchar(); //可以从键盘中读取一个字符，返回值是字符的ASCII码值
//	//getchar()如果读取失败，会返回EOF，也就是整型值-1
//	putchar(ch); //可以打印一个字符
//
//	int c = 0;
//	while ((c = getchar()) != EOF) //这种方式可以从键盘中读取多个字符
//		putchar(c);
//	return 0;
//}


////输入函数的实际功能
//int main()
//{
//	//像getchar()、scanf()函数属于输入函数
//	//键盘输入数据时，会将数据先放到输入缓冲区中
//	//所以可以用putchar()函数先清空输入缓冲区
//
//	char password[20] = { 0 };
//	printf("请输入密码：");
//	scanf("%s", password);
//	printf("请确认密码(Y/N)：");
//	int ch = getchar();
//	if (ch == 'Y') printf("\n确认成功\n");
//	else printf("\n确认失败\n");
//	return 0;
//}


////输入函数的实际功能
//int main()
//{
//	//像getchar()、scanf()函数属于输入函数
//	//键盘输入数据时，会将数据先放到输入缓冲区中
//	//所以可以用putchar()函数先清空输入缓冲区
//
//	char password[20] = { 0 };
//	printf("请输入密码：");
//	scanf("%s", password);
//	printf("请确认密码(Y/N)：");
//	int ch = getchar();
//
//	printf("%d", ch); //打印结果为：10，之后程序直接退出，因为两个判断都不满足
//	//这里的10就是\n的ASCII码值
//	
//	if (ch == 'Y') printf("\n确认成功\n");
//	else if (ch == 'N') printf("\n确认失败\n");
//	return 0;
//}


////用getchar()清空输入缓冲区
//int main()
//{
//	char password[20] = { 0 };
//	printf("请输入密码：");
//	scanf("%s", password);
//	printf("请确认密码(Y/N)：");
//
//	while (getchar() != '\n'); //清空缓冲区
//	//scanf()函数默认读取到空格为止
//
//	//确认密码
//	int ch = getchar();
//	if (ch == 'Y') printf("\n确认成功\n");
//	else if (ch == 'N') printf("\n确认失败\n");
//	return 0;
//}


////只输出数字字符
//int main()
//{
//	char ch = 0;
//	while ((ch = getchar()) != EOF)
//	{
//		if (ch < '0' || ch > '9') continue;
//		putchar(ch);
//		printf("\n");
//	}
//	return 0;
//}


////for语句
//int main()
//{
//	for (int i = 1; i <= 10; i++)
//		printf("%d ", i); //打印结果为：1 2 3 4 5 6 7 8 9 10
//	return 0;
//}


////for循环的break语句
//int main()
//{
//	for (int i = 1; i <= 10; i++)
//	{
//		if (i == 5) break; //循环中的break功能是跳出循环
//		printf("%d ", i); //打印结果为：1 2 3 4
//	}
//	return 0;
//}


////for循环的continue语句
//int main()
//{
//	for (int i = 1; i <= 10; i++)
//	{
//		if (i == 5) continue; //循环中的continue功能是跳过本次循环
//		printf("%d ", i); //打印结果为：1 2 3 4 6 7 8 9 10
//	}
//	return 0;
//}


////打印1-100直接的整数
//int main()
//{
//	for (int i = 1; i <= 100; i++)
//		printf("%d ", i);
//	return 0;
//}


////for循环的变种
//int main()
//{
//	for (; ; ) //将循环变量初始化、判断、调整三个部分都省略，也可以部分省略
//		printf("hehe\n"); //如果省略判断，默认判断恒为真，因此死循环打印
//	return 0;
//}


////for循环可以有多个循环变量
//int main()
//{
//	for (int i = 1, j = 1; i <= 10, j <= 10; i++, j++)
//		printf("%d ", i + j); //打印结果为：2 4 6 8 10 12 14 16 18 20
//	return 0;
//}


////笔试题
//int main()
//{
//	int i = 0, k = 0;
//	for (i = 0, k = 0; k = 0; i++, k++) k++;
//	//k=0表达式的结果是0，因为赋值的值是0，如果k=2，则表达式结果是2
//	//C语言中，一切0为假，非0为真，所以循环的判断为假，因此不会执行循环内部的k++
//	return 0;
//}


////do-while语句
//int main()
//{
//	int i = 0;
//	do
//		printf("%d ", ++i); //打印结果为：1 2 3 4 5 6 7 8 9 10
//	while (i < 10);
//	return 0;
//}


////do-while循环中的break语句
//int main()
//{
//	int i = 0;
//	do
//	{
//		if (i == 5) break; //循环中的break语句可以跳出循环
//		printf("%d ", ++i); //打印结果为：1 2 3 4 5
//	}
//	while (i < 10);
//	return 0;
//}


////do-while循环中的continue语句
//int main()
//{
//	int i = 0;
//	do
//	{
//		if (i == 5) continue; //循环中的continue语句可以跳过本次循环
//		printf("%d ", ++i); //打印结果为：1 2 3 4 5，之后死循环
//	} while (i < 10);
//
//	int j = 0;
//	do
//	{
//		if ((++j) == 5) continue; //自增在continue前面就可以避免死循环
//		printf("%d ", j); //打印结果为：1 2 3 4 6 7 8 9 10
//	} while (j < 10);
//	return 0;
//}


////计算n!
//int main()
//{
//	int n = 0, ret = 1;
//	printf("请输入一个整数：");
//	scanf("%d", &n);
//	for (int i = 1; i <= n; i++)
//		ret *= i;
//	printf("%d\n", ret);
//	return 0;
//}


////计算1! + 2! + ... + 10!
//int main()
//{
//	int ret = 0;
//	for (int i = 1, n = 1; i <= 10; i++)
//		ret += (n *= i);
//	printf("%d\n", ret);
//	return 0;
//}


////二分查找
//int main()
//{
//	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
//	int key = 0; //待查找数字
//	int left = 0; //定义左指针，指向数组左边
//	int right = sizeof(arr) / sizeof(arr[0]) - 1; //定义右指针，指向数组右边
//	int mid = 0; //定义中间指针，指向区间中点
//	int flag = 0; //定义标记，0表示查找失败，1表示查找成功
//
//	printf("请输入一个整数(1-10)：");
//	scanf("%d", &key);
//
//	while (left <= right)
//	{
//		mid = (right - left) / 2 + left;
//		if (arr[mid] < key) left = mid + 1; //待查找数字在区间右边
//		else if (arr[mid] > key) right = mid - 1; //待查找在区间左边
//		else
//		{
//			printf("找到了，下标是：%d\n", mid);
//			flag = 1;
//			break;
//		}
//	}
//	if (flag == 0) printf("没找到\n");
//	return 0;
//}


////二分查找封装成函数
//int binary_search(int arr[], int sz, int key)
//{
//	int left = 0, right = sz - 1, mid = 0;
//	while (left <= right)
//	{
//		mid = (right - left) / 2 + left;
//		if (arr[mid] < key) left = mid + 1;
//		else if (arr[mid] > key) right = mid - 1;
//		else return mid;
//	}
//	return -1;
//}
//
//int main()
//{
//	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
//	int key = 0, sz = sizeof(arr) / sizeof(arr[0]);
//
//	printf("输入待查找数字(1-10)：");
//	scanf("%d", &key);
//
//	int ret = binary_search(arr, sz, key);
//
//	if (ret == -1) printf("没找到\n");
//	else printf("找到了，下标是：%d\n", ret);
//	return 0;
//}


////多个字符从两端向中间移动
//#include <string.h>
//#include <windows.h>
//int main()
//{
//	char arr1[] = "welcome to bit!";
//	char arr2[] = "***************";
//	int left = 0, right = strlen(arr1) - 1;
//
//	while (left <= right)
//	{
//		arr2[left++] = arr1[left];
//		arr2[right--] = arr1[right];
//		Sleep(1000); //停止1秒
//		printf("%s\n", arr2);
//	}
//	return 0;
//}


////模拟用户登录
//#include <string.h>
//int main()
//{
//	char password[20] = { 0 };
//	int flag = 0;
//
//	for (int i = 0; i < 3; i++)
//	{
//		printf("请输入密码：");
//		scanf("%s", &password);
//
//		//比较两个字符串是否相同，可以用strcmp()函数，返回0代表相同
//		if (strcmp(password, "123456") == 0) //123456是正确密码
//		{
//			printf("密码正确\n");
//			flag = 1;
//			break;
//		}
//		else printf("密码错误\n");
//	}
//	if (!flag) printf("三次密码均错误，退出程序\n");
//	return 0;
//}


//数字雷游戏
#include <time.h>
#include <stdlib.h>
#define N 100
int main()
{
	int input = 0, left = 1, right = N;

	//设置随机数生成器
	srand((unsigned int)time(NULL)); //time()函数可以获得时间戳
	int num = (rand() % N) + 1; //随机生成一个数字雷
	//printf("雷是：%d\n", num);

	printf("请在%d~%d内猜测数字雷：", left, right);
	scanf("%d", &input);

	while (1)
	{
		if (input < num)
		{
			left = input + 1;
			printf("\n请在%d~%d内猜测数字雷：", left, right);
			scanf("%d", &input);
		}
		else if (input > num)
		{
			right = input - 1;
			printf("\n请在%d~%d内猜测数字雷：", left, right);
			scanf("%d", &input);
		}
		else
		{
			if (left == right) printf("雷炸了，你阵亡了\n");
			else printf("猜对了，恭喜你活了下来\n");
			break;
		}
	}
	return 0;
}