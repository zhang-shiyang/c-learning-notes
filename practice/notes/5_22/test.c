#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//#define MAX 100
//int main()
//{
//#undef MAX
//	printf("%d", MAX);
//	return 0;
//}

//int main()
//{
//	int arr[SZ];
//	for (int i = 0; i < SZ; i++)
//	{
//		arr[i] = i + 1;
//	}
//
//	for (int i = 0; i < SZ; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//#include <stdio.h>
//#define __DEBUG__
//int main()
//{
//	int arr[10] = { 0 };
//	for (int i = 0; i < 10; i++)
//	{
//		arr[i] = i;
//#ifdef __DEBUG__
//		printf("%d ", arr[i]);//为了观察数组是否赋值成功。  
//#endif //__DEBUG__
//	}
//	return 0;
//}

//#define M 10
//int main()
//{
//#if M>0
//	printf("hehe");
//#endif
//	return 0;
//}

//#define M 3

//int main()
//{
//#if M==0
//	printf("hehe\n");
//#elif M==1
//	printf("haha\n");
//#else
//	printf("ok\n");
//#endif
//
//	return 0;
//}


//#define MAX 1
//
//int main()
//{
//#if defined(MAX)  //#ifdef MAX
//	printf("yes\n");
//#endif
//	return 0;
//}


//#define CASE break;case
//
//switch (value) {
//case 1:
//    
//    CASE 2 : // 等价于 break;case 2:
//      
//        CASE 3 :  // 等价于 break;case 3:
//  
//default:
//  
//}