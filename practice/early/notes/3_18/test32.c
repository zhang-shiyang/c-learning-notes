//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//void main()
//{
//    char s[80], max;
//    int i, k;
//    gets(s); // 更正：使用gets函数获取输入的字符串
//
//    max = s;
//    k = 0;
//
//    for (i = 0; s[i] != '\0'; i++) // 更正：将'\n'改为'\0'
//    {
//        if (s[i] > max) // 更正：将s改为max
//        {
//            max = s[i];
//            k = i;
//        }
//    }
//
//    if (k != i - 1)
//    {
//        s[k] = s[i - 1]; // 更正：将s[k] = s[i-1]改为s[k] = max
//        s[i - 1] = max; // 更正：将s[k] = max改为s[i-1] = max
//    }
//
//    puts(s);
//}