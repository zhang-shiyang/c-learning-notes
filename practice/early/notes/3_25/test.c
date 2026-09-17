//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//#define MAX_EMPLOYEES 100
//
//// 职工结构体
//typedef struct {
//    int empId;
//    char name[50];
//    char department[50];
//    char title[50];
//    float baseSalary;
//    float overtimeSalary;
//    float bonus;
//} Employee;
//
//// 全局变量
//Employee employees[MAX_EMPLOYEES];
//int numEmployees = 0;
//
//// 函数声明
//void addEmployee();
//void queryEmployeeById();
//void queryEmployeeByName();
//void sortEmployeesBySalary();
//float calculateTotalSalary();
//void calculateAverageSalaryByDepartment();
//void readFromFile();
//void writeToFile();
//
//int main() {
//    int choice;
//
//    do {
//        printf("--人事管理系统--\n");
//        printf("(1)：添加记录（INPUT）\n");
//        printf("(2)：按职工号查询（QUERY NO.）\n");
//        printf("(3)：按姓名查询（QUERY NAME）\n");
//        printf("(4)：排序（SORT）\n");
//        printf("(5)：计算总工资(SUM)\n");
//        printf("(6)：计算各部门的平均工资(AVG)\n");
//        printf("(7)：读文件（READ）\n");
//        printf("(8)：写文件（WRITE）\n");
//        printf("--\n");
//        printf("(0)：退出（EXIT）\n");
//        printf("请选择<0~8>: ");
//        scanf("%d", &choice);
//
//        switch (choice) {
//        case 1:
//            addEmployee();
//            break;
//        case 2:
//            queryEmployeeById();
//            break;
//        case 3:
//            queryEmployeeByName();
//            break;
//        case 4:
//            sortEmployeesBySalary();
//            break;
//        case 5:
//            printf("总工资为: %.2f\n", calculateTotalSalary());
//            break;
//        case 6:
//            calculateAverageSalaryByDepartment();
//            break;
//        case 7:
//            readFromFile();
//            break;
//        case 8:
//            writeToFile();
//            break;
//        case 0:
//            printf("退出系统\n");
//            break;
//        default:
//            printf("无效的选择，请重新输入\n");
//        }
//
//        printf("\n");
//    } while (choice != 0);
//
//    return 0;
//}
//
//void addEmployee() {
//    if (numEmployees >= MAX_EMPLOYEES) {
//        printf("职工记录已满，无法添加新记录\n");
//        return;
//    }
//
//    Employee newEmployee;
//
//    printf("请输入职工编号: ");
//    scanf("%d", &newEmployee.empId);
//
//    printf("请输入职工姓名: ");
//    scanf("%s", newEmployee.name);
//
//    printf("请输入职工部门: ");
//    scanf("%s", newEmployee.department);
//
//    printf("请输入职工职称: ");
//    scanf("%s", newEmployee.title);
//
//    printf("请输入职工基本工资: ");
//    scanf("%f", &newEmployee.baseSalary);
//
//    printf("请输入职工加班工资: ");
//    scanf("%f", &newEmployee.overtimeSalary);
//
//    printf("请输入职工奖金: ");
//    scanf("%f", &newEmployee.bonus);
//
//    employees[numEmployees++] = newEmployee;
//
//    printf("职工记录添加成功\n");
//}
//
//void queryEmployeeById() {
//    int empId;
//    printf("请输入职工编号: ");
//    scanf("%d", &empId);
//
//    for (int i = 0; i < numEmployees; i++) {
//        if (employees[i].empId == empId) {
//            printf("职工编号: %d\n", employees[i].empId);
//            printf("姓名: %s\n", employees[i].name);
//            printf("部门: %s\n", employees[i].department);
//            printf("职称: %s\n", employees[i].title);
//            printf("基本工资: %.2f\n", employees[i].baseSalary);
//            printf("加班工资: %.2f\n", employees[i].overtimeSalary);
//            printf("奖金: %.2f\n", employees[i].bonus);
//            return;
//        }
//    }
//
//    printf("未找到该职工记录\n");
//}
//
//void queryEmployeeByName() {
//    char name[50];
//    printf("请输入职工姓名: ");
//    scanf("%s", name);
//
//    for (int i = 0; i < numEmployees; i++) {
//        if (strcmp(employees[i].name, name) == 0) {
//            printf("职工编号: %d\n", employees[i].empId);
//            printf("姓名: %s\n", employees[i].name);
//            printf("部门: %s\n", employees[i].department);
//            printf("职称: %s\n", employees[i].title);
//            printf("基本工资: %.2f\n", employees[i].baseSalary);
//            printf("加班工资: %.2f\n", employees[i].overtimeSalary);
//            printf("奖金: %.2f\n", employees[i].bonus);
//            return;
//        }
//    }
//
//    printf("未找到该职工记录\n");
//}
//
//void sortEmployeesBySalary() {
//    for (int i = 0; i < numEmployees - 1; i++) {
//        for (int j = 0; j < numEmployees - i - 1; j++) {
//            if (employees[j].baseSalary < employees[j + 1].baseSalary) {
//                Employee temp = employees[j];
//                employees[j] = employees[j + 1];
//                employees[j + 1] = temp;
//            }
//        }
//    }
//
//    printf("职工记录已按基本工资降序排序\n");
//}
//
//float calculateTotalSalary() {
//    float totalSalary = 0;
//
//    for (int i = 0; i < numEmployees; i++) {
//        totalSalary += employees[i].baseSalary + employees[i].overtimeSalary + employees[i].bonus;
//    }
//
//    return totalSalary;
//}
//
//void calculateAverageSalaryByDepartment() {
//    char department[50];
//    printf("请输入部门名称: ");
//    scanf("%s", department);
//
//    float totalSalary = 0;
//    int count = 0;
//
//    for (int i = 0; i < numEmployees; i++) {
//        if (strcmp(employees[i].department, department) == 0) {
//            totalSalary += employees[i].baseSalary + employees[i].overtimeSalary + employees[i].bonus;
//            count++;
//        }
//    }
//
//    if (count > 0) {
//        float averageSalary = totalSalary / count;
//        printf("部门 %s 的平均工资为: %.2f\n", department, averageSalary);
//    }
//    else {
//        printf("未找到该部门的职工记录\n");
//    }
//}
//
//void readFromFile() {
//    FILE* file = fopen("employees.txt", "r");
//
//    if (file == NULL) {
//        printf("无法打开文件\n");
//        return;
//    }
//
//    numEmployees = 0;
//
//    while (fscanf(file, "%d %s %s %s %f %f %f",
//        &employees[numEmployees].empId,
//        employees[numEmployees].name,
//        employees[numEmployees].department,
//        employees[numEmployees].title,
//        &employees[numEmployees].baseSalary,
//        &employees[numEmployees].overtimeSalary,
//        &employees[numEmployees].bonus) != EOF) {
//        numEmployees++;
//    }
//
//    fclose(file);
//
//    printf("从文件中读取职工信息成功\n");
//}
//
//void writeToFile() {
//    FILE* file = fopen("employees.txt", "w");
//
//    if (file == NULL) {
//        printf("无法打开文件\n");
//        return;
//    }
//
//    for (int i = 0; i < numEmployees; i++) {
//        fprintf(file, "%d %s %s %s %.2f %.2f %.2f\n",
//            employees[i].empId,
//            employees[i].name,
//            employees[i].department,
//            employees[i].title,
//            employees[i].baseSalary,
//            employees[i].overtimeSalary,
//            employees[i].bonus);
//    }
//
//    fclose(file);
//
//    printf("职工信息已写入文件\n");
//}
