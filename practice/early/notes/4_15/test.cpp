//#include <iostream>  
//#include <fstream>  
//#include <string>  
//using namespace std;
//// 函数原型声明 
//void ReadFile();
//void WriteFile();
//
//int main()
//{
//    // 调用ReadFile函数  
//    ReadFile();
//    // 调用WriteFile函数  
//    WriteFile();
//    return 0;
//}
//// 读取文件并显示内容  
//void ReadFile()
//{
//    ifstream infile("student.dat");
//    if (!infile)
//    {
//        cout << "文件 'student.dat' 不存在，将创建新文件。" <<endl;
//        infile.close();
//        // 这里可以添加创建新文件的代码，但通常写入操作会自动创建文件  
//    }
//    else 
//    {
//        string line;
//        while (getline(infile, line))
//        {
//            cout << line <<endl;
//        }
//        infile.close();
//    }
//}
//// 从键盘输入学生信息并保存到文件  
//void WriteFile()
//{
//    ofstream outfile("student.dat", ios::app);
//    string name;
//    cout << "请输入学生信息（输入'exit'结束）: " << endl;
//
//    while (true)
//    {
//        getline(cin, name);
//        if (name == "exit")
//        {
//            break;
//        }  
//        // 假设这里只有学生姓名，可以添加其他信息，如年龄、性别等
//        outfile << name << endl;
//    }
//    outfile.close();
//    cout << "学生信息已保存到文件 'student.dat'。" << endl;
//}
