代码一：const放在*前面
#include<stdio.h>
int main()
{
	int m = 0;
	int n = 0;
	const int* p = &m;
	*p = 10;//err
	p = &n;//ok
	return 0;
}
代码二：const放在*后面
#include<stdio.h>
int main()
{
	int m = 0;
	int n = 0;
	int* const p = &m;
	*p = 10;//ok
	p = &n;//err
	return 0;
}