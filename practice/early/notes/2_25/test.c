打印32 - 127的ASCII码对应的字符
#include<stdio.h>
int main()
{
	int i = 0;
	for (i = 32; i <= 127; i++)
	{
		printf("%c  ", i);
	}
	return 0;
}
