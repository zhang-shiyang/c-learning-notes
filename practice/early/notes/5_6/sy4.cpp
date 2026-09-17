#include <iostream>  
#include <cstring> // 用于 strcpy_s 和 strncpy_s  
using namespace std;
class Student 
{
private:
    char* stu_name;
    char stu_no[11];
    // 其他可能的数据成员，如分数等  
    static int ObjectAliveNo;

public:
    // 构造函数  
    Student(const char* pName = "", const char* pStuNo = "") 
    {
        stu_name = new char[strlen(pName) + 1];
        strcpy_s(stu_name, strlen(pName) + 1, pName);
        strncpy_s(stu_no, sizeof(stu_no), pStuNo, _TRUNCATE); // 使用 strncpy_s 安全版本  
        ObjectAliveNo++;
    }

    // 拷贝构造函数  
    Student(const Student& other) 
    {
        stu_name = new char[strlen(other.stu_name) + 1];
        strcpy_s(stu_name, strlen(other.stu_name) + 1, other.stu_name);
        strncpy_s(stu_no, sizeof(stu_no), other.stu_no, _TRUNCATE);
        ObjectAliveNo++;
    }

    // 赋值运算符重载  
    Student& operator=(const Student& other) 
    {
        if (this != &other) 
        {
            delete[] stu_name; // 防止悬挂指针  
            stu_name = new char[strlen(other.stu_name) + 1];
            strcpy_s(stu_name, strlen(other.stu_name) + 1, other.stu_name);
            strncpy_s(stu_no, sizeof(stu_no), other.stu_no, _TRUNCATE);
        }
        return *this;
    }

    // 析构函数  
    ~Student() 
    {
        delete[] stu_name;
        ObjectAliveNo--;
    }

    // 其他成员函数，如输出等  
    void Display() const 
    {
      cout << "Name: " << stu_name << ", Student No: " << stu_no << endl;
    }

    // 静态数据成员的初始化  
    static int GetObjectAliveNo() 
    {
        return ObjectAliveNo;
    }
};

int Student::ObjectAliveNo = 0; // 静态数据成员的初始化  

// main 函数  
int main() 
{
    cout << "Initial ObjectAliveNo: " << Student::GetObjectAliveNo() << endl;

    Student s1("张三", "2016211101");
   cout << "After creating s1: " << Student::GetObjectAliveNo() << endl;

    Student s2(s1);
    cout << "After creating s2: " << Student::GetObjectAliveNo() << endl;

    Student s3;
    s3 = s1;
    cout << "After copying to s3: " << Student::GetObjectAliveNo() << endl;

    Student* ps1 = new Student("李四", "2016211102");
    cout << "After creating ps1: " << Student::GetObjectAliveNo() << endl;

    // ... 其他操作  

    // 释放动态分配的对象  
    delete ps1;

    cout << "After deleting ps1: " << Student::GetObjectAliveNo() << endl;

    // 展示 s1 和 s2 的信息  
    s1.Display();
    s2.Display();

    // ... 剩余代码，如对象数组的定义等  

    return 0;
}