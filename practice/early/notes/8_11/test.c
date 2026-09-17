#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	//int a = 10;
//	//int* pa = &a;//明确指向a
//	//*pa = 20;
//	//printf("%d\n", a);
//	//int* p = NULL;//不知道指向谁就赋值NULL，相当于给野狗p栓了一条绳子,NULL的值就是0
//	//*p = 20;//err，相当于站在树的旁边撒尿
//	//return 0;
//	int a = 10;
//	int* p = &a;
//	p = NULL;
//	if (p != NULL)//使用指针之前进行检测能更加安全
//	{
//		*p = 20;
//	}
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		*(p++) = i;
//	}
//	//此时p已经越界了，可以把p置为NULL
//	p = NULL;
//	//下次使用的时候，判断p不为NULL的时候再使用
//	p = &arr[0];//重新让p获得地址
//	if (p != NULL)//判断
//	{
//		//...
//	}
//	return 0;
//}

//再指针越界访问的例子中，p已经变为野指针了
//不能返回局部变量的地址，局部变量可以返回

//assert断言：
//#include<assert.h>
//int main()
//{
//	//int a = 10;
//	////int* p = &a;
//	//int* p = NULL;//err
//	//assert(p != NULL);
//	//*p = 20;
//	//printf("%d\n", a);
//
//	int a = 0;
//	scanf("%d", &a);
//	assert(a != 0);
//	printf("%d\n", a);
//	return 0;
//}


//#define NDEBUG
//#include<assert.h>
//int main()
//{
//	int a = 10;
//	int* p = NULL;
//	assert(p != NULL);//改正后不想在使用，就在开头声明
//	//if (p == NULL)
//	//{
//	//	printf("p==NULL,是无效的指针\n");//与assert是一样的效果
//	//	return 1;
//	//}
//	return 0;
//}


//#include<string.h>//strlen的头文件
//#include<assert.h>
//size_t int my_strlen(const char* s)//const不允许*s修改值，只用作遍历  size_t是结果只能为正的意思，无符号整形，unsigned也可以
//{
//	size_t int count = 0;
//	assert(s != NULL);
//	while (*s != '\0')
//	{
//		/**s = 'x';*/ //err
//		count++;
//		s++;
//	}
//	return count;
//}
//int main()
//{
//	//strlen()-求字符串的长度-统计的是字符串中\0之前的字符的个数
//	char arr[] = "abcdef";
//	//int len = strlen(arr);
//	size_t int len = my_strlen(arr);//arr是数组名，数组首元素的地址
//	//int len=my_strlen(NULL);//假如喝醉了传了个空指针
//	printf("%d\n", len);
//	return 0;
//}

//写一个函数交换两个整形变量的值
//void Swap(int x, int y)
//{
//	int z = 0;
//	z = x;
//	x = y;
//	y = z;//数值改了，但是x，y地址和下面a,b不一样，所以无法传下去
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("交换前：a=%d b=%d\n", a, b);
//	Swap(a, b);//传值调用
//	printf("交换前：a=%d b=%d\n", a, b);
// return 0;
//}
//结论：当实参传递给形参的时候
//形参是有自己独立的空间的
//形参是实参的一份临时拷贝
//对形参的修改，不会影响实参

//void Swap2(int* pa, int* pb)
//{
//	int z = 0;
//	z = *pa;//z=a;
//	*pa = *pb;//a=b;
//	*pb = z;//b=z;
//	
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("交换前：a=%d b=%d\n", a, b);
//	Swap2(&a, &b);//传址调用
//	printf("交换前：a=%d b=%d\n", a, b);
//	return 0;
//}