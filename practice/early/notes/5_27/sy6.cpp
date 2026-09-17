//#include <iostream>  
//#include <string>  
//using namespace std;
//class Student 
//{
//public:
//    string name;
//    int age;
//
//    friend istream& operator>>(istream& in, Student& s);
//    friend ostream& operator<<(ostream& out, const Student& s);
//};
//
//istream& operator>>(istream& in, Student& s) 
//{
//    cin >> s.name >> s.age;
//    return in;
//}
//
//ostream& operator<<(ostream& out, const Student& s) 
//
//    cout << "Student: " << s.name << ", Age: " << s.age;
//    return out;
//}
//int main() 
//{
//    Student s;
//    cin >> s; // 输入姓名和年龄  
//    cout << s << std::endl; // 输出学生信息  
//    return 0;
//}
//class BaseFly 
//{
//public:
//    virtual void Fly() 
//    { // 声明为虚函数  
//        cout << "\n-------Class BaseFly::Fly()------\n";
//    }
//};