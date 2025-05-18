#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//
//struct S
//{
//	char name[20];
//	int age;
//	float score;
//};
//
//int main()
//{
//	char buf[200] = { 0 };
//	struct S s = { "张三",20,65.5f };
//	//将格式化数据转化为字符串存入buf数组
//	sprintf(buf, "%s %d %f", s.name, s.age, s.score);
//
//	//打印观察
//	//printf("1以字符串的形式：%s\n", buf);
//
//	struct S t = { 0 };
//	//在字符串中读取格式化的数据放在t数组中
//	sscanf(buf, "%s %d %f", t.name, &t.age, &t.score);
//
//	//打印观察
//	printf("2按照格式打印： %s %d %f\n", t.name, t.age, t.score);
//	return 0;
//}

//int main()
//{
//	int arr[] = { 1, 2, 3, 4, 5 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	FILE* pf = fopen("test.txt", "wb");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//写数据
//	fwrite(arr, sizeof(arr[0]), len, pf);
//
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//


//int main()
//{
//	int arr[5] = { 0 };
//
//	FILE* pf = fopen("test.txt", "rb");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//读数据
//	fread(arr, sizeof(arr[0]), 5, pf);//以二进制的形式从文件中读取5个整型的数据
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//


int main()
{
	int arr[5] = { 0 };

	FILE* pf = fopen("test.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	int i = 0;
	//读数据
	while (fread(&arr[i], sizeof(int), 1, pf))//！=0
	{
		printf("%d ", arr[i]);
		i++;
	}

	fclose(pf);
	pf = NULL;
	return 0;
}

