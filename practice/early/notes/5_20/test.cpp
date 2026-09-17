#include <iostream>  
#include <cctype>  
using namespace std;
// 1. BaseString 基类定义  
class BaseString 
{
public:
    BaseString() : Length(0) 
    {
        cout << "I am the BaseString class's constructor" << endl;
    }
    virtual ~BaseString() 
    {
        cout << "I am the BaseString class's destructor" << endl;
    }
    char* GetData() { return Data; }
    void Input() 
    {
        cin.getline(Data, 1024);
        Length = strlen(Data);
    }
    void Display() { cout << Data << endl; }
    unsigned int GetLength() { return Length; }
    void ToUpper() 
    {
        for (unsigned int i = 0; i < Length; ++i) 
        {
            Data[i] = toupper(Data[i]);
        }
    }
    void ToLower() 
    {
        for (unsigned int i = 0; i < Length; ++i) 
        {
            Data[i] = tolower(Data[i]);
        }
    }
protected:
    char Data[1024];
    unsigned Length;
};

// 2. ReString 类定义  
class ReString : public virtual BaseString 
{ 
public:
    ReString() 
    {
        cout << "I am the ReString class's constructor" << endl;
    }
    void Reverse() 
    {
        char temp;
        for (unsigned int i = 0; i < Length / 2; ++i) 
        {
            temp = Data[i];
            Data[i] = Data[Length - 1 - i];
            Data[Length - 1 - i] = temp;
        }
    }
};

// 3. CopyString 类定义  
class CopyString : public virtual BaseString 
{  
public:
    CopyString() 
    {
        cout << "I am the CopyString class's constructor" << endl;
    }
    void Copy(const char* source) 
    {
        unsigned int len = 0;
        while (source[len] != '\0' && len < 1023) 
        {
            Data[len] = source[len];
            len++;
        }
        Data[len] = '\0';
        Length = len;
    }
};

// 4. CmpString 类定义  
class CmpString : public virtual BaseString { 
public:
    CmpString() 
    {
        cout << "I am the CmpString class's constructor" << endl;
    }
    int Compare(const char* other) 
    {
        unsigned int len = 0;
        while (other[len] != '\0' && len < Length) 
        {
            if (Data[len] != other[len]) 
            {
                return Data[len] - other[len];
            }
            len++;
        }
        if (other[len] == '\0' && len == Length) 
        {
            return 0; // 字符串相等  
        }
        else if (other[len] == '\0') 
        {
            return 1; // this 字符串较长  
        }
        else 
        {
            return -1; // other 字符串较长  
        }
    }
};

// 6. NewString 类定义，继承自 ReString, CopyString, CmpString  
class NewString : public ReString, public CopyString, public CmpString
{
public:
    NewString() 
    {
        cout << "I am the NewString class's constructor" << endl;
    }
};

int main() 
{
    NewString ns; // 观察输出，确认构造函数的调用次序  
    // 其他测试代码...  
return 0;
}