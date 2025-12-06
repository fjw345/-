#include<stdio.h>
#include<windows.h>
#include<shellapi.h>
int ifprime(int n) {
	//定义素数检验函数
	int ret = 0;
	int a = 0;
	if (n == 0 || n == 1) {
		ret = 2;
	}//0或1：既不是素数也不是合数，输出2
	else {
		for (a = 2;a <= n;a++) {
			if (n % a == 0)
			break;
		}
		if (n == a) {
			ret = 0;//素数输出0
		}
		else {
			ret = 1;//合数输出1
		}//素数的因数仅有1和自身，将从2开始枚举，出现n的因子即输出，若输出的a与n相等则n必然是素数
	}
	return ret;
}
int main(void) {
	printf("朋友，你听说过哥德巴赫猜想吗？\n");
	printf("它的内容是：任何一个偶数（大于2）都可以表示为两个素数之和。\n");
	printf("你觉得是这样吗？现在你可以输入一个偶数(输入 's')或一个区间的偶数(输入 'r')，我们将列出所有输入偶数的所有分解方案！\n");
	printf("好的！记得要输入大于2的偶数！否则程序会崩溃的！\n");
	printf("请输入吧:");
	int num1 = 0;//"num1"指代输入的数据
	int num2 = 0;
	int plan = 1;//"num2"作为num1的一部分充当枚举的工具
	scanf_s("%d", &num1);
	if (num1 % 2 == 1 || num1 <= 2) {
		printf("不是，哥们\n");
		Sleep(100);
		HINSTANCE hInst = ShellExecute(NULL, L"open", L"Rick Astley.mp4", NULL, NULL, SW_SHOWNORMAL);
	}
	else {
		for (num2 = 2;num2 <= (num1 + 1) / 2;num2++) {
			if (ifprime(num2) == 0 && ifprime(num1 - num2) == 0) {
				//枚举可能的分解情况，利用定义的函数判断是否符合条件
				printf("PLAN %d:%d+%d\n", plan, num2, num1 - num2);
				plan++;
			}
		}
	}
}

