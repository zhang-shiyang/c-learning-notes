//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//// 定义函数指针类型
//typedef double (*Function)(double);
//
//// 通用函数，计算定积分
//double calculateIntegral(Function f, double a, double b, int n) {
//    double sum = 0.0;
//    double dx = (b - a) / n;
//    double x;
//
//    for (int i = 0; i < n; i++) {
//        x = a + i * dx;
//        sum += f(x) * dx;
//    }
//
//    return sum;
//}
//
//// 被积函数1：f(x) = x^2 - 5x + 1
//double function1(double x) {
//    return x * x - 5 * x + 1;
//}
//
//// 被积函数2：f(x) = x^3 + 2x^2 - 2x + 3
//double function2(double x) {
//    return x * x * x + 2 * x * x - 2 * x + 3;
//}
//
//// 被积函数3：f(x) = x / (2 + x^2)
//double function3(double x) {
//    return x / (2 + x * x);
//}
//
//int main() {
//    // 计算定积分并输出结果
//    double result1 = calculateIntegral(function1, 0, 1, 1000);
//    printf("定积分结果1: %lf\n", result1);
//
//    double result2 = calculateIntegral(function2, 0, 1, 1000);
//    printf("定积分结果2: %lf\n", result2);
//
//    double result3 = calculateIntegral(function3, 0, 1, 1000);
//    printf("定积分结果3: %lf\n", result3);
//
//    return 0;
//}