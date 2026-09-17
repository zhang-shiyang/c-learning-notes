#include<stdio.h>
//int main()
//{
//	int a = 0x11223344;
//	int* pa = &a;
//	char* pc = &a;
//	printf("&a=%p\n", &a);
//	printf("pa=%p\n", pa);
//	printf("pc=%p\n", pc);
//	
//	printf("&a+1=%p\n", &a + 1);
//	printf("pa+1=%p\n", pa + 1);
//	printf("pc+1=%p\n", pc + 1);
//	return 0;
//}
int main()
{
	int arr[10] = { 0 };
	int i = 0;
	for (i = 0; i < 10; i++)
	{
		arr[i] = i;
	}
	printf("%d\n", i);
	return 0;
}