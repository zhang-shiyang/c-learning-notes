#include<stdio.h>
//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	char* pc = &a;
//	printf("pa  =%p\n", pa);
//	printf("pa+1=%p\n", pa + 1);
//	printf("pc  =%p\n", pc);
//	printf("pc+1=%p\n", pc + 1);
//	return 0;
//}	
//结论：
//指针类型决定了指针的步长，就是向前 / 向后走一步走多大距离
//type * p：
//p + i 是跳过了type类型的数据
//相当于跳过了i * sizeof（type）个字节
//int* p：
//p + 2 相当于跳过了2个int类型的数据
//相当于跳过了2 * sizeof（int） = 8个字节
//
//int a = 10;
//int* pa = &a;
//char* pc = &a; 不兼容
//void* pv = &a; 不受限制
//* pv
//pv + 1 类型不明确不能进行解引用或者加减操作
//
//const int n = 10;n还是变量，但是const是常属性导致不能修改，n是常变量
//n = 0;n不可以修改

int main()
{
	const int n = 10;
	int* p = &n;p是取的地址，你限制不到我
	*p = 20;
	printf("%d\n", n);
	return 0;
}