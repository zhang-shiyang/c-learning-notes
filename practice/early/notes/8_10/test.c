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
//
//int main()
//{
//	const int n = 10;//const限制n
//	int* p = &n; /*p是取的地址，你限制不到我*/
//	*p = 20;//可以改动，p是老墨
//	printf("%d\n", n);
//	return 0;
//}
//p是指针变量，里边存放了其他变量地址
//p是指针变量，*p是指针指向的对象n
//p是指针变量，p也有自己的地址，&p

//const修饰指针变量有两种情况
//1.const放在 * 左边，限制的是*p，意思是不能通过p来改变p指向的对象的内容，但是p本身是可以改变的，p可以指向其他对象
//const int* p = &n;
//2.const放在*的右边,限制的是p，意思是不能修改p本身的值，但是p指向的内容是可以通过p来改变的
//int* const p=&n;
//int main()
//{
//	const int n = 100;
//	int m = 100;
//	const int* p = &n;//限制的是*p，而*p指向的就是n，所以n不能改变，m可以
//	//*p=20;//err
//	p = &m;//ok
//	return 0;
//}

//int main()
//{
//	const int n = 100;
//	int m = 100;
//	int* const p = &n;
//	*p = 20;//ok
//	//p = &m;//err
//	printf("%d\n", n);
//	return 0;
//}

//int main()
//{
//	const int n = 100;
//	int m = 100;
//	const int* const p = &n;
//	*p = 20;//err
//	p = &m;//err
//	printf("%d\n", n);
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	/*打印数组的内容
//	下标：0 1 2 3 4 5 6 7 8 9*/
//	/*数组在内存中是连续存放的
//	随着数组下标的增长，地址是由低到高变化的*/
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int* p = &arr[0];
//	for (i = 0; i < sz; i++)
//	{
//		/*1.printf("%d ", arr[i]);*/
//		//2.printf("%d ", *p);
//		//p++;//p=p+1
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}

//指针1+1==指针2
//指针1+5==指针2
//指针2-指针1==5
//指针-指针==得到是指针和指针之间元素的个数
//指针-指针，运算的前提是两个指针指向了同一块空间
//int main()
//{
//	int arr[10] = { 0 };
//	printf("%d\n", &arr[9] - &arr[0]);//指针-指针
//	printf("%d\n", &arr[0] - &arr[9]);//指针-指针
//	//指针-指针的绝对值是指针和指针之间的元素个数
//	char ch[6] = { 0 };
//	printf("%d\n", &arr[9] - &ch[4]);//err
//	return 0;
//}

//strlen是库函数，是专门用来求字符串长度的
//\0是字符串的结束标志
//strlen求字符串长度时候，统计的是\0之前的字符的个数
//#include<string.h>
//int main()
//{
//	char arr[] = "abcdef";
//	int len = strlen(arr);
//	printf("%d\n", len);
//	return 0;
//}

#include<string.h>
//int my_strlen(char* p)
//{
//	int count = 0;
//	while (*p != '\0')
//	{
//		count++;
//		p++;//p+整数
//	}
//	return count;
//}

//int my_strlen(char* p)
//{
//	char* p1 = p;//p1是字符串的开头，p赋值给p1
//	while (*p != '\0')
//	{
//		p++;
//	}
//	return p - p1;//指针-指针
//}
//int main()
//{
//	char arr[] = "abcdef";
//	//数组名其实是数组首元素的地址
//	//arr==&arr[0]
//	int len = my_strlen(arr);
//	printf("%d\n", len);
//	return 0;
//}

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int* p = &arr[0];
//	while (p < arr + sz)//arr+sz就是末尾,指针的关系运算
//	{
//		printf("%d ", *p);
//		p++;
//	}
//	return 0;
//}


//int main()
//{
//	int* p;//局部变量，局部变量不初始化的时候，它的值是随机值
//	*p = 20;
//	printf("%d\n", *p);
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	int* p = &arr[0];
//	int i = 0;
//	for (i = 0; i <= 11; i++)
//	{
//		//当指针指向的范围超出数组arr的范围时，p就是野指针
//		*(p++) = i;
//	}
//	return 0;
//}
//int* test()
//{
//	int n = 100;
//	return &n;
//}
//int main()
//{
//	int* p = test();//可以获取n的地址，但是调用后，上面的地址就回收了，再使用下面的地址就找不到原地址对应的数了
//	printf("%d\n", *p);
//	return 0;
//}