#include <iostream>  
#include <string>  
using namespace std;
// 基类 Person  
class Person 
{
protected:
    string name;
    int age;
    string gender;

public:
    // 构造函数  
    Person() {}

    // 输入函数  
    void inputData() 
    {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
        cout << "Enter gender (M/F): ";
        cin >> gender;
    }

    // 显示函数  
    void displayData() const 
    {
        cout << "Name: " << name << std::endl;
        cout << "Age: " << age << std::endl;
        cout << "Gender: " << gender << std::endl;
    }
};

// 派生类 Teacher  
class Teacher : public Person 
{
private:
    int teacherID;
    string title;
    string department;

public:
    // 构造函数  
    Teacher() {}

    // 输入函数  
    void inputData() 
    {
        Person::inputData(); // 调用基类的输入函数  
        cout << "Enter teacher ID: ";
        cin >> teacherID;
        cout << "Enter title: ";
        cin >> title;
        cout << "Enter department: ";
        cin >> department;
    }

    // 显示函数  
    void displayData() const 
    {
        Person::displayData(); // 调用基类的显示函数  
        cout << "Teacher ID: " << teacherID << std::endl;
        cout << "Title: " << title << std::endl;
        cout << "Department: " << department << std::endl;
    }
};

// 派生类 Student  
class Student : public Person 
{
private:
    int studentID;
    string className;
    int chineseScore, mathScore, englishScore;

public:
    // 构造函数  
    Student() {}

    // 输入函数  
    void inputData() 
    {
        Person::inputData(); // 调用基类的输入函数  
        cout << "Enter student ID: ";
        cin >> studentID;
        cout << "Enter class name: ";
        cin >> className;
        cout << "Enter Chinese score: ";
        cin >> chineseScore;
        cout << "Enter Math score: ";
        cin >> mathScore;
        cout << "Enter English score: ";
        stcin >> englishScore;
    }

    // 显示函数  
    void displayData() const 
    {
        Person::displayData(); // 调用基类的显示函数  
        cout << "Student ID: " << studentID << std::endl;
        cout << "Class: " << className << std::endl;
        cout << "Chinese Score: " << chineseScore << std::endl;
        cout << "Math Score: " << mathScore << std::endl;
        cout << "English Score: " << englishScore << std::endl;
    }
};

int main() 
{
    Teacher teacher;
    Student student;

    cout << "Enter teacher data:\n";
    teacher.inputData();
    cout << "Teacher data:\n";
    teacher.displayData();

    cout << "\nEnter student data:\n";
    student.inputData();
    cout << "Student data:\n";
    student.displayData();

    return 0;
}