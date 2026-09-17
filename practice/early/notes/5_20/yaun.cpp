////#include<iostream>
////class BaseString
////{
////public:
////	char* GetData();//返回字符串
////	void Input(); //输入字符串，遇到换行符结束
////	void Display();//显示字符串
////	BaseString();
////	~BaseString();
////	unsigned int Getlength() { return Length; }//获取字符串长度
////protected:
////	char Data[1024];
////	unsigned Length; //表示字符串的长度，不包括结束的'\0'
////};
//
//#include <iostream>  
//#include <cctype>  
//
//// 1. BaseString 基类定义  
//class BaseString {
//public:
//    BaseString() : Length(0) {
//        std::cout << "I am the BaseString class's constructor" << std::endl;
//    }
//    virtual ~BaseString() {
//        std::cout << "I am the BaseString class's destructor" << std::endl;
//    }
//    char* GetData() { return Data; }
//    void Input() {
//        std::cin.getline(Data, 1024);
//        Length = std::strlen(Data);
//    }
//    void Display() { std::cout << Data << std::endl; }
//    unsigned int GetLength() { return Length; }
//    void ToUpper() {
//        for (unsigned int i = 0; i < Length; ++i) {
//            Data[i] = std::toupper(Data[i]);
//        }
//    }
//    void ToLower() {
//        for (unsigned int i = 0; i < Length; ++i) {
//            Data[i] = std::tolower(Data[i]);
//        }
//    }
//protected:
//    char Data[1024];
//    unsigned Length;
//};
//
//// 2. ReString 类定义  
//class ReString : public virtual BaseString { // 注意使用虚拟继承  
//public:
//    ReString() {
//        std::cout << "I am the ReString class's constructor" << std::endl;
//    }
//    void Reverse() {
//        char temp;
//        for (unsigned int i = 0; i < Length / 2; ++i) {
//            temp = Data[i];
//            Data[i] = Data[Length - 1 - i];
//            Data[Length - 1 - i] = temp;
//        }
//    }
//};
//
//// 3. CopyString 类定义  
//class CopyString : public virtual BaseString { // 注意使用虚拟继承  
//public:
//    CopyString() {
//        std::cout << "I am the CopyString class's constructor" << std::endl;
//    }
//    void Copy(const char* source) {
//        unsigned int len = 0;
//        while (source[len] != '\0' && len < 1023) {
//            Data[len] = source[len];
//            len++;
//        }
//        Data[len] = '\0';
//        Length = len;
//    }
//};
//
//// 4. CmpString 类定义  
//class CmpString : public virtual BaseString { // 注意使用虚拟继承  
//public:
//    CmpString() {
//        std::cout << "I am the CmpString class's constructor" << std::endl;
//    }
//    int Compare(const char* other) {
//        unsigned int len = 0;
//        while (other[len] != '\0' && len < Length) {
//            if (Data[len] != other[len]) {
//                return Data[len] - other[len];
//            }
//            len++;
//        }
//        if (other[len] == '\0' && len == Length) {
//            return 0; // 字符串相等  
//        }
//        else if (other[len] == '\0') {
//            return 1; // this 字符串较长  
//        }
//        else {
//            return -1; // other 字符串较长  
//        }
//    }
//};
//
//// 6. NewString 类定义，继承自 ReString, CopyString, CmpString  
//class NewString : public ReString, public CopyString, public CmpString {
//public:
//    NewString() {
//        std::cout << "I am the NewString class's constructor" << std::endl;
//    }
//};
//
//int main() {
//    NewString ns; // 观察输出，确认构造函数的调用次序  
//    // 其他测试代码...  
//    return 0;
//}