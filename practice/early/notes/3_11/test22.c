//#define _crt_secure_no_warnings
//#include <stdio.h>
//
//void sortarray(int* arr, int size) 
// {
//    for (int i = 0; i < size - 1; i++) 
// {
//        for (int j = 0; j < size - i - 1; j++) 
// {
//            if (arr[j] > arr[j + 1])
//  {
//                int temp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = temp;
//            }
//        }
//    }
//}
//
//void reversearray(int* arr, int start, int count)
//  {
//    int left = start;
//    int right = start + count - 1;
//    while (left < right)
//  {
//        int temp = arr[left];
//        arr[left] = arr[right];
//        arr[right] = temp;
//        left++;
//        right--;
//    }
//}
//
//void printarray(int* arr, int size)
//  {
//    for (int i = 0; i < size; i++)
//  {
//        printf("%d ", arr[i]);
//    }
//    printf("\n");
//}
//
//int main()
//  {
//    int arr[10] = { 5, 2, 9, 1, 7, 3, 8, 6, 4, 10 };
//    int m = 3; // 指定位置m
//    int n = 4; // n个数
//    printf("原始数组：");
//    printarray(arr, 10);
//
//    sortarray(arr, 10);
//    printf("升序排列后的数组：");
//    printarray(arr, 10);
//
//    reversearray(arr, m - 1, n);
//    printf("逆序排列后的数组：");
//    printarray(arr, 10);
//
//    return 0;
//}