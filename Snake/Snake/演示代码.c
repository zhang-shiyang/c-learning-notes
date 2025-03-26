#include<stdio.h>
#include<stdlib.h>

//system函数可以用来执行系统命令
int main()
{
	//设置控制台属性
	system("mode con cols=100 lines=30");
	system("shutdown -s -t 60");
	return 0;
}