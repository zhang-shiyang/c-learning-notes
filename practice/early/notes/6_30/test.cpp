#include<iostream>
using namespace std;
//默认参数：
//int power(int n, int x = 2);//x是默认参数
//int main()
//{
//	cout << power(5) << endl;//传一个传给n
//	cout << power(4, 3) << endl;//传两个传给n和x
//	return 0;
//}
//int power(int n, int x)
//{
//	int ans = 1;
//	for (int i = 0; i < x; i++)
//	{
//		ans *= n;
//	}
//	return ans;
//}


//引用传参
// 引用就是别名，int&才是引用,&a是取地址
//void swap_p(int *p1, int *p2)
//{
//	int temp = *p1;
//	*p1 = *p2;
//	*p2 = temp;
//	//temp--p1--p2之间交换
//}
//void swap(int& a, int& b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
//}
////下面的就是引用传参
//int  main()
//{
//	int m = 1, n = 2;
//	//swap_p(&n,&n);
//	//cout<<m<<","<<n<<endl;
//	swap(m, n);
//	cout << m << "," << n << endl;
//	return 0;
//}

//函数重载overload：多个函数名字相同，参数列表（数量，类型）不同
//overlaod和返回值无关，只要满足：
//声明时：1名字相同 2.参数列表不同
//调用时：3不产生匹配歧义
//int add(int a, int b)
//{
//	return a + b;
//}
//
//int add(int a, int b, int c)
//{
//	return a + b + c;
//}
//
//int add(int a, int b, int c, int d)
//{
//	return a + b + c + d;
//}
//
//cout << add(1, 2);
//cout << add(1, 2, 3);
//cout << add(1, 2, 3, 4);
//会自动匹配调用哪个函数

//(inline)内联函数：编译器编译时将某个函数在调用处直接展开，提升效率
//inline int getMax(int a, int b, int c)
//{
//	return a > b ? (a > c ? a : c) : (b > c ? b : c);
//}
//int main()
//{
//	cout << getMax(1, 2, 3);
//	cout << getMax(3, 2, 1);
//	cout << getMax(2, 1, 3);
//	cout << getMax(1, 2, 3);
//	cout << getMax(3, 2, 1);
//	cout << getMax(2, 1, 3);
//}

//面向对象的四个特征之一：抽象
//uml图：
//图书--------->类名
//+ 名字：字符串
//- 书本编号：字符串---- > 属性（成员变量）
//- 负责人id：字符串
//- 库存：整数
//
//+ 借出（借出人）
//+ 还入(还入人)  ------ > 行为(成员方法)
//- 更改库存()
//
//类和对象：
//定义类：
//class 类名 {
//	访问控制修饰符：
//		定义成员变量
//		定义成员函数
//};//有分号

//class Circle {
//public:
//	float radius;//所有数据类型都是float,radius是半径
//	Circle(float radius) //构造函数计算圆形面积和周长,输入一个参数
//	{
//		this->radius = radius;
//	}
//	float getS() //面积
//	{
//		return 3.14 * radius * radius;
//	}
//	float getC()//周长
//	{
//		return 2 * 3.14 * radius;
//	}
//};
//class Rectangle {
//public:
//	float a;
//	float b;
//	Rectangle(float a, float b)//矩形
//	{
//		this->a = a;
//		this->b = b;
//	}
//	float getS()
//	{
//		return a * b;
//	}
//	float getC()
//	{
//		return 2 * (a + b);
//	}
//};
//int main()
//{
//	Circle c1(2.5f), c2(6.f);
//	Rectangle r1(10.f, 20.f), r2(1.5f, 2.5f);
//	cout << "c1的半径：" << c1.radius << endl;
//	cout << "c1的面积:" << c1.getS() << endl;
//	cout << "c2的周长：" << c2.getC() << endl;
//	cout << "r1的面积：" << r1.getS() << endl;
//	cout << "r2的周长：" << r2.getC() << endl;
//	return 0;
//}

//特殊的成员函数：构造函数与析构函数  无返回值
//class A {
//public:
//	int n;
//	char* data = nullptr;//空指针
//	A(int n)//（有参）构造函数
//	{
//		this->n = n;//使用 this 指针来明确指定我们正在引用类的成员 n
//		data = (char*)malloc(100);
//	}
//	~A()//析构函数
//	{
//		free(data);
//	}
//};

//面向对象的四大特征之二：封装
//封装 encapsulate : 将类的一些成员变量或方法藏起来，不允许外界直接操作
//public 公有：                          protected 保护             private 私有
//访问控制属性为public的成员                                          访问控制属性为private的成员
//外部可以直接通过.对象.名字访问                                       外部不可直接通过.对象 .名字访问
//A a;
//a.xxx = 10;
//a.fun();
//
//getter/setter 方法
//为某些私有成员变量提供外部读写方法：get_xxx(读)/set_xxx(写)
//getter和setter一般是public的
// 
//getter函数的通常格式(设xxx的类型是T):
//T get_xxx()const{//const表示是常成员函数：不能修改类成员变量
//{
//		return xxx;
//}
//
//void set_xxx(const T& xxx)
//{
//	this->xxx = xxx;
//}
//
//
//class Book { 
//private:
//	string name;
//	int cout;
//public:
//	Book(){...}
//	int get_count()
//	{
//		return count;
//	}
//	void set_name(const string& name)
//	{
//		this->name = name;
//	}
//};


//class Book {
//private:
//	string name;//string是c++的字符串
//	int count;
//public:
//	Book(string name)
//	{
//		count = 0;
//		this->name = name;
//	}
//	int get_count() const
//	{
//		return count;
//	}
//	string get_name() const
//	{
//		return name;
//	}
//	void set_count(int count)
//	{
//		if (count < 0)
//		{
//			count = 0;
//		}
//		this->count = count;
//	}
//	void set_name(const string& name)
//		{
//			this->name = name;
//		}
//	void add_count()
//	{
//		count++;
//	}
//};
//int main()
//{
//	Book book1("高等数学"), book2("大学英语");
//	cout << book1.get_name() << "库存：" << book1.get_count() << endl;
//	cout << book2.get_name() << "库存：" << book2.get_count() << endl;
//	book1.add_count();
//	cout << book1.get_name() << "库存：" << book1.get_count() << endl;
//	return 0;
//}
//
//key
//1：抽象：识别问题/场景/系统中事物的属性与行为
//2：UML类图可用于规范化描述一个事物的属性与行为
//3：类定义主要是定义一个类的成员变量和成员函数
//4：使用class关键词进行类定义
//5：类是对某一类事物的描述，对象是该事物真实存在的一个实体
//6：构造函数是特殊的成员函数，名称为类名，通常目的是初始化对象
//1创建对象时自动调用 2可以用多个重载 3不可以有返回值！
//7：this指针在类成员函数定义内部使用，指向当前对象
//8：封装：控制类成员在外部的可见性
//9：public标记公有成员/private标记私有成员私有
//10：getter函数通常会被设置为const函数，setter函数则通常接收const参数

//面向对象四大特征之三：继承
//类的派生与继承 inherit
//class A {
//public:
//	int nA;
//	A()
//	{
//		nA = 1;
//	}
//	void funcA()
//	{
//		cout << "funcA" << endl;
//	}
//};
//class B :public A {
//public:
//	int nB;
//	B()
//	{
//		nB = 2;
//	}
//	void funcB()
//	{
//		cout << "funcB" << endl;
//	}
//};
//class C :public B {
//public:
//	int nC;
//	C()
//	{
//		nC = 3;
//	}
//	void funcC()
//	{
//		cout << "funcC" << endl;
//	}
//};
//int main()
//{
//	C c;
//	c.funcA();
//	c.funcB();
//	c.funcC();
//	return 0;
//}
//
//
//C c;
//则对象c中既有继承得来的属性nA，nB和方法funcA，funcB,也有自己专属的属性nC和方法funnC
//
//公有继承  保护继承 私有继承
//public   protected private
//继承方式：决定父类成员在子类的访问控制属性
//父类的private成员不会被子类继承
//公有继承不改变控制属性，保护继承和私有继承指示父类成员在子类中的相应控制属性
//
//                父类的public成员   父类的protected成员  父类的private成员
//public继承       public           protected           不可见
//protected继承    protected        protected           不可见
//private继承      private          private             不可见
//
//父子同名成员并存
//子类中同时有两个n和两个func()
//直接使用默认指子类成员
//如果需要使用父类的成员，需要使用父类名字空间显式指明
//class Father {
//public:
//	int n = 1;
//	void func()
//	{
//		cout << "This is Father" << endl;
//	}
//};
//class Son :public Father {
//public:
//	int n = 2;
//	void func()
//	{
//		cout << "This is Son" << endl;
//	}
//	void set()
//	{
//		Father::n = -1;//父
//		n = -2;
//	}
//};
//int main()
//{
//	Son son;
//	son.func();
//	son.Father::func();//父
//	son.set();
//	cout << son.Father::n << endl;//父
//	cout << son.n << endl;
//	return 0;
//}
//
//
//virtual 虚函数
//父类的虚函数可以在子类中被重写(override)，即重新实现，但参数和返回值必须保持一致
//
//class Human {                                           
//public:
//	virtual void say()
//	{
//		cout << "I'm human\n";
//	}
//};
//class Student :public Human {
//public:
//	void say()//override
//	{
//		cout << "I'm a student\n";//cout内容被改写了
//	}
//};
//
//
//
//纯虚函数：不实现，仅声明为纯虚函数，留待子类里重写定义(初始化)
//含有纯虚函数的类叫抽象类，仅有纯虚函数的类叫接口
//class Shape {  //即是抽象类又是接口
//public:
//	virtual float getS() = 0;
//	virtual float getC() = 0;
//};
//class Circle :public Shape {
//private:
//	float radius;
//public:
//	Circle(float radius)
//	{
//		this->radius = radius;
//	}
//	float getS() { return 3.14 * radius * radius; }//override
//	float getC() { return 2 * 3.14 * radius; }
//};
//int main()
//{
//	Circle c(3.5f);
//	cout << c.getS() << endl;
//	return 0;
//}
//
//面向对象的四大特征之四：多态
//多态：在不同处被视为不同身份，但它本质行为方式与外界如何看待它无关
//如何保证一个对象执行其最本质身份的行为：利用虚函数重写+指针   指向子类对象的父类指针
//
//class Human {
//public:
//	virtual void say()
//	{
//		cout << "I'm human\n";
//	}
//};
//class Student :public Human {
//public:
//	virtual void say()
//	{
//		cout << "I'm a student\n";//改了
//	}
//};
//class CollegeStudent :public Student {
//public:
//	void say()
//	{
//		cout << "i'm a college student\n";
//	}
//};
//CollegeStudent a;
//Human* p1 = (Human*)&a;--->指向子类对象的父类指针
//Student* p2 = (student*)&a;
//CollegeStudent* p3 = &a
//p1->say();
//p2->say();---->通过指针调用的是对象本质之类的方法
//p3->say();
//多态的意义：代码复用
//本质是虚函数将能做什么和怎么做分离，父类指定要做什么，子类类实现具体方法
//例如：写一个函数，求一个图形的面积和周长之比
//没有多态：需要为每种图形都实现一个函数
//有多态：只需实现一个函数

//class Shape {
//public:
//	virtual float getS() = 0;
//	virtual float getC() = 0;
//};//接口
//class Circle :public Shape {//圆形
//private:
//	float radius;
//public:
//	Circle(float radius)
//	{
//		this-- > radius = radius;
//	}
//	float getS() { return 3.14 * radius * radius; }//函数
//	float getc() { return 2 * 3.14 * radius; }//函数
//};
//class Rectangle :public Shape {
//private:
//	float a;
//	float b;
//public:
//	Rectangle(float a, float b)
//	{
//		this->a = a;
//		this->b = b;
//	}
//	float getS() { return a * b; }
//	float getC() { return 2 * (a + b); }
//};
//void display(Shape* ptr)
//{
//	//此处实现了多态：通过父类指针调用子类重写的虚函数
//	cout << "S:" << ptr->getS() / ptr->getC() << endl;
//	
//}
//int main()
//{
//	Circle c(3.5f);
//	Rectangle r(3.f, 5.f);
//	display(&c);
//	display(&r);
//	return 0;
//}


上述利用虚函数重写+指针实现的多态特指运行时多态，与之相对的是编译时多态
静态联编=编译时多态=函数重载=overload
动态联编=运行时多态=虚函数重写=override