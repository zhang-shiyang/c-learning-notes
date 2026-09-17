#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//负数求模符号由第一个运算符决定
//int main()
//{
//	printf("%d\n", -11 % 5);
//	printf("%d\n", -11 % -5);
//	printf("%d\n", 11 % -5);
//	return 0;
//}

//int a = 100;//初始化
//a = 200;//赋值

//int a = 10;
//a = a + 3;
//a = a - 2;
//等同于 a += 3;  a -= 2;(连续+3或-2)

//前置++  先+1（对a），后使用(赋值给b)
//int main()
//{
//	int a = 10;
//	int b = ++a;
//	printf("a=%d\n b=%d\n", a, b);
//	return 0;
//}
//等同于
//int a = 10;
//a = a + 1;
//b = a;

//后置++：先使用(赋值给b） 再+1（对a）
//int main()
//{
//	int a = 10;
//	int b = a++;//要打印b就需要对其初始化
//	printf("a=%d\n b=%d\n", a, b);
//
//	return 0;
//}
//等同于b = a;
//a = a + 1;


//前置——；先-1，再使用
//int main()
//{
//	int a = 10;
//	int b = --a;
//	printf("a=%d\n b=%d\n", a, b);
//	return 0;
//}
//等同于 
//a = a - 1;
//b = a;

//后置--；先使用，再-1；
//int main()
//{
//	int a = 10;
//	int b = a--;
//	printf("a=%d\n b=%d\n", a, b);
//	return 0;
//}
//等同于
//b = a;
//a = a - 1;

//强制类型转换（强扭的瓜不甜）
//int main()
//{
//	/*int a = 3.14;两边的类型不一致会报警告*/
//	int a = (3.14);//强制进行，结果取整数部分3
//	printf("%d\n", a);
//	return 0;
//}


//Printf介绍
//占位符%d %s 等等
//int main()
//{
//	printf("There are %d apples\n", 3);//占位符可以随便放，如果没有初始化，就在后面直接给上值
//	return 0;
//}

//int main()
//{
//	printf("%s will come tonight\n", "zhangsan");//占位字符串时后面加双引号
//	return 0;
//}

//多个占位符同时使用
//int main()
//{
//	printf("%s say it is %d o'clock\n", "Mike", 21);
//	return 0;
//}

//限定占位符的最小宽度
//总共占五位，前两个是空格，不管多小占位符本身是一定会有的
//默认右对齐
//int main()
//{
//	printf("%5d\n", 123);
//	return 0;
//}

//int main()
//{
//	printf("%-5d\n", 123);//-5d就变成左对齐，依旧是五个宽度
//	return 0;
//}

//int main()
//{
//	printf("%12f", 123.45);//小数精度默认后六位，所以前面会有两个空格
//	return 0;
//}

//让正数显示+号，前面变为+d
//int main()
//{
//	printf("%+d\n", 12);//+12
//	printf("%+d\n", -12);//12
//	return 0;
//}

//int main()
//{
//	printf("Number is %.2f\n", 0.5);//0.50 打印小数，(%.2f)让小数后面保留2位（可以四舍五入）
//	return 0;
//}

//int main()
//{
//	printf("%6.2f", 0.5);//结合使用，最小宽度为6，保留两位小数
//	return 0;
//}

//int main()
//{
//	printf("%*.*f", 6, 2, 0.5);//最小宽度和保留小数限定值可以使用*，在传参上去
//	return 0;
//}

//int main()
//{
//	printf("%.5s\n", "hello world");//hello  (%.5s)表示只输出字符串前五个字符
//	return 0;
//}

//scanf占位符与printf一致
//int main()
//{
//	int score = 0;//需要初始化
//	printf("请输入成绩：");//修饰输入的值
//		scanf("%d", &score);//不用加\0，要取地址&，自己设定值
//	printf("成绩是：%d\n", score);//取用scanf输入的值，再将其打印出来
//	return 0;
//}

//int main()
//{
//	scanf("%d%d%f%f", &i ,&j, &x, &y);//键盘一次输入多个变量，scanf处理占位符时会自动过滤空白符号等等
//	return 0;
//}


// 输入-13.45e12# 0
//结果为 -13
//      449999994880.000000（后面是科学计数法）
//.的存在会让%d停止，#的存在会让浮点数%s停止
//int main()
//{
//	int x ;//可以直接初始化，不用赋值
//	float y;
//	scanf("%d", &x);
//		printf("%d\n", x);
//		scanf("%f", &y);
//		printf("%f\n", y);
//	return 0;
//}
// 
//上面也可以写成多个占位符一起使用
//int main()
//{
//	int x;
//	float y;
//	scanf("%d %f", &x, &y);
//	printf("x=%d y=%f\n", x, y);//注意占位符要与初始化的类型相同才可以
//	return 0;
//}
 
//int main()
//{
//	int a = 0;
//	int b = 0;
//	float f = 0.0f;
//	int r = scanf("%d %d %f", &a, &b, &f);
//	printf("a=%d\n b=%d\n f=%f\n", a, b, f);
//	printf("r=%d\n", r);//输入2个数按ctrl+z再运行，r的值为2
//	                    //按三下ctrl+z运行，r的值为-1，也就是返回EOF
//	return 0;
//}

//%c--字符
//%d--整数
//%f--float浮点数
//%lf--double浮点数
//%Lf--long double浮点数
//%s--字符串   遇到\0会停止

//注%[m]  m是一个整数，表示读取字符串的最大长度，后面的字符将被舍弃
//int main()
//{
//	char name[11];
//	scanf("%10s", name);// %10s表示最多读取10个字符，就不会有数组溢出的风险
//	return 0;
//}

//只有输入2024-3-8才可以输出，输入2024/3/8就不可以输出
//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf(" %d-%d-%d", &year, &month, &day);//scanf输入时要输-
//	printf("%d %d %d\n", year, month, day);
//	return 0;
//}

//引入复制忽略符*可以解决(中间加入%*c就可以解决）
//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d%*c%d%*c%d", &year, &month, &day);
//	printf("%d %d %d\0", year, month, day);
//
//	return 0;
//}