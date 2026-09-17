//int arr[10];//创建数组
//arr[9] = 10;//使用下标引用操作符
//[]的两个操作数是arr和9
//#include<stdio.h>
//void test1()
//{
//	printf("hehe\n");
//}
//void test2(const char* str)
//{
//	printf("%s\n", str);
//}
//int main()
//{
//	test1();
//	test2("Hello world!");//这两个()就是函数调用操作符
//	return 0;
//}
//struct tag
//{
//	member - list;//成员
//	variable - list;//变量
//};
//struct Stu
//{
//	char name[20];//名字
//	int age;//年龄
//	char sex[5];//性别
//	char id[20];//学号
//};//注意有分号
//
//struct Point
//{
//	int x;
//	int y;
//}p1;//声明类型的同时定义变量p1
//struct Point p2;//定义结构体变量p2
//struct Stu  //类型声明
//{
//	char name[15];//名字
//	int age;//年龄
//};
//struct Stu s1 = { "zhnagsan",20 };//初始化
//struct Stu s2 = { .age = 20,.name = "lisi" };//指定顺序初始化
//struct Node
//{
//	int data;
//	struct Point p;
//	struct Node* next;
//}n1{ 10,{4,5},NULL };//结构体嵌套初始化
//struct Node n2 = { 20,{5,6},NULL };//结构体嵌套初始化

//#include<stdio.h>
//struct Point
//{
//	int x;
//	int y;
//}p = {1,2};
//int main()
//{
//	printf("x:%d y:%d\n", p.x, p.y);
//	return 0;
//}

//#include<stdio.h>
//struct Point
//{
//	int x;
//	int y;
//};
//int main()
//{
//	struct Point p = { 3,4 };
//	struct Point* ptr = &p;
//	ptr->x = 10;
//	ptr->y = 20;
//	printf("x:%d y:%d\n", ptr->x, ptr->y);
//	return 0;
//}