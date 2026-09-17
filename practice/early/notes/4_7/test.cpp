#include<iostream>
#include<fstream>
using namespace std;

typedef struct 
{
    char name[10];
    char number[4];
    int jg;
    int jb;
    int jj;
    int kc;
    int sf = jg + jb + jj - kc;
}Student;

int main() {
    Student stu[10];
    ofstream outfile("E:\\Salary.dat");
    for (int i = 0; i < 3; i++)
    {
        cout << "输入职工编号:  "; cin >> stu[i].number;
        cout << "输入姓    名： "; cin >> stu[i].name;
        cout << "输入基本工资:  "; cin >> stu[i].jg;
        cout << "输入加班工资:  "; cin >> stu[i].jb;
        cout << "输入奖    金:  "; cin >> stu[i].jj;
        cout << "输入扣    除:  "; cin >> stu[i].kc;
    }
    cout << "职工编号  " << "姓名    " << "基本工资  " << "加班工资  " << "奖金    " << "扣除    " << "实发工资" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << stu[i].number << "       " << stu[i].name << "    " << stu[i].jg << "       " << stu[i].jb << "      " << stu[i].jj << "     " << stu[i].kc << "     " << stu[i].sf << endl;
    }

    outfile.close();
    return 0;
}
