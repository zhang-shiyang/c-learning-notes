//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main(void)
//{
//    int hang, lie, i, j;
//    int A[20][20];
//    int t = -1;
//    scanf("%d %d", &hang, &lie);
//    for (i = 0; i < hang; i++)
//    {
//        for (j = 0; j < lie; j++)
//        {
//            scanf("%d", &A[i][j]);
//        }
//    }
//    for (i = 1; i < hang - 1; i++)
//    {
//        for (j = 1; j < lie - 1; j++)
//        {
//            if ((A[i][j] > A[i - 1][j]) && (A[i][j] > A[i][j - 1]) && (A[i][j] > A[i + 1][j]) && (A[i][j] > A[i][j + 1]))
//            {
//                printf("%d %d %d\n", A[i][j], i + 1, j + 1);
//                t = 1;
//            }
//        }
//    }
//    if (t == -1)
//    {
//        printf("None %d %d\n", hang, lie);
//    }
//    return 0;
//}
