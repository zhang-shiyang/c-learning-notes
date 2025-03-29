#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<ctype.h>
#include<assert.h>
//1.将小写字母转化为大写字母
//a-97  A-65   32
//int main()
//{
//	char arr[] = "hello";
//	int i = 0;
//	//            01234\n
//	//遍历字符串
//	while (arr[i] != '\0')
//	{
//		//如果是小写
//		if (arr[i] >= 'a' && arr[i] <= 'z')
//		{
//			//转化为大写
//			arr[i] -= 32;
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}

//使用字符函数
//int main()
//{
//	char arr[] = "hello";
//	int i = 0;
//	//              01234\n
//	//遍历字符串
//	while (arr[i] != '\0')
//	{
//		//如果是小写
//		if (islower(arr[i]))
//		{
//			//转化为大写
//			arr[i] = toupper(arr[i]);
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}


//strlen函数 :统计\0之前 字符串自带\0
#include<string.h>

//1.strlen的返回值是无符号整型size_t  加减之后无论正负都是无符号的(正)
//int main()
//{
//	if ((int)strlen("abc") - (int)strlen("abcdef") > 0)
//	{
//		printf(">");
//	}
//	else
//	{
//		printf("<=");
//	}
//	return 0;
//}


//模拟实现strlen函数
//1.计数器
//2.指针-指针
//3.递归

//1.计数器
//size_t my_strlen(const char* s)
//{
//	//判空
//	assert(s);
//	//计数
//	int count = 0;
//	//遍历数组
//	while (*s != '\0')
//	{
//		count++;
//		s++;
//	}
//	return count;
//}

//2.指针-指针
//size_t my_strlen(const char* s)
//{
//	//判空
//	assert(s);
//	//创建指针p
//	char* p = s;
//	//移动到\0
//	while (*p != '\0')
//	{
//		p++;
//	}
//	return p - s;
//}

//3.递归
//size_t my_strlen(const char* s)//字符串s内容在函数内不能修改
//{
//	assert(s);
//	if (*s == '\0')
//	{
//		return 0;
//	}
//	else
//	{
//		return 1 + my_strlen(s + 1);
//	}
//}
////
//int main()
//{
//	char arr[] = "abc";
//	printf("%zu", my_strlen(arr));
//	return 0;
//}

//strcpy 字符串拷贝:拷贝后面的放在前面
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[5] = {0};
//	strcpy(arr2, arr1);
//	printf("%s", arr2);
//	return 0;
//}

//模拟strcpy
//char* my_strcpy(char* dest,const char* src)
//{
//	//判空
//	assert(dest && src);
//	//临时指针储存起始dest地址
//	char* ret = dest;
//	//拷贝\0之前
//	while (*src != '\0')
//	{
//		*dest++ = *src++;
//	}
//	//拷贝\0
//	*dest = *src;
//	//返回dest的起始地址
//	return ret;
//}

//模拟strcpy的进一步改良
//char* my_strcpy(char* dest, const char* src)
//{
//	//判空
//	assert(dest && src);
//	//临时指针储存起始dest地址
//	char* ret = dest;
//	//拷贝\0之前
//	while (*dest++=*src++)//赋值表达式的值是所赋的值src,最后src传\0的ASCII码值是0,传完后循环停止
//	{
//		;
//	}
//	//返回dest的起始地址
//	return ret;
//}
//
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[10] = { 0 };
//	char* s = my_strcpy(arr2, arr1);
//	printf("%s", s);
//	return 0;
//}


//strcat 字符串追加:后面追加到前面
//int main()
//{
//	char arr1[10] = "abc";
//	char arr2[] = "def";
//	strcat(arr1, arr2);
//	printf("%s", arr1);
//	return 0;
//}

//模拟strcat
//char* my_strcat(char* dest, const char* src)//src的内容在函数内不能修改
//{
//	//判空
//	assert(dest && src);
//	//记录目标空间的起始地址
//	char* ret = dest;
//	//1.找到目标空间的\0
//	while (*dest != '\0')
//	{
//		dest++;
//	}
//	//2.字符串拷贝
//	while (*dest++ = *src++)
//	{
//		;
//	}
//	return ret;
//}
//
//int main()
//{
//	char arr1[20] = "hello";
//	char arr2[] = "worldaa";
//	char* s = my_strcat(arr1, arr2);
//	printf("%s", s);
//	return 0;
//}

//strcmp:字符串比较 :比较对应字符大小   大于返回1，小于返回-1，等于返回0
//int main()
//{
//	char arr1[] = "abdf";
//	char arr2[] = "abcccc";
//	printf("%d", strcmp(arr1, arr2));
//	return 0;
//}


//模拟strcmp
//int my_strcmp(const char* str1, const char* str2)
//{
//	//判空
//	assert(str1 && str2);
//	//遍历两个字符串内容看是否相等
//	while (*str1 == *str2)
//	{
//		//如果相等,说明两个字符串都到\0了
//		if (*str1 == '\0')
//		{
//			return 0;
//		}
//		str1++;
//		str2++;
//	}
//
//	//如果不相等 看大小
//	if (*str1 > *str2)
//	{
//		return 1;
//	}
//	else
//	{
//		return -1;
//	}
//}
//
//int main()
//{
//	char arr1[] = "abcd";
//	char arr2[] = "abce";
//	printf("%d", my_strcmp(arr1, arr2));
//	return 0;
//}

//strncpy:可以控制长度  
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[10] = { 0 };
//	strncpy(arr2, arr1, 3);
//	printf("%s", arr2);
//	return 0;
//}

//strncat:
//int main()
//{
//	char arr1[10] = "abc";
//	char arr2[] = "def";
//	strncat(arr1, arr2, 1);
//	printf("%s", arr1);
//	return 0;
//}


//strncmp:
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abccccc";
//	printf("%d", strncmp(arr1, arr2, 3));
//	return 0;
//}

//strstr:返回第二个字符串在第一个字符串中出现的位置,包含后面的内容,找不到返回null
//int main()
//{
//	char arr1[] = "abcdef";
//	//const char* s = "b";
//	char arr2[] = "b";
//	char* ret = strstr(arr1, arr2);
//	if (ret != NULL)
//	{
//		printf("%s", ret);
//	}
//	else
//	{
//		printf("找不到\n");
//	}
//	return 0;
//}

//模拟strstr
//const char* my_strstr(const char* str1,const char* str2)//参数在函数内部是不会修改就设为const   返回值的类型都为const char*
//{
//	assert(str1 && str2);
//	//如果str2传的是空字符串 直接返回str1
//	if (*str2 == '\0')
//	{
//		return str1;
//	}
//	//创建三个指针s1,s2,cur,  cur来记录第二个位置
//	const char* s1 = NULL;
//	const char* s2 = NULL;
//	const char* cur = str1;
//	//建立循环  条件是遍历完str1
//	while (*cur)
//	{
//		//s1初始化为cur，随着循环从第二个位置重新开始
//		//s2初始化为str2
//		s1 = cur;
//		s2 = str2;
//		//如果s1和s2对应字符相等且s2没有到达\0,就往后走
//		while (*s1 == *s2 && *s2 != '\0')
//		{
//			s1++;
//			s2++;
//		}
//		//s2走到了\0,说明前面都相等，就找到了
//		if (*s2 == '\0')
//		{
//			//返回第二个cur的地址
//			return cur;
//		}
//		//如果s1和s2不相等cur++，再次循环一遍
//		cur++;
//	}
//	//遍历完str1都没找到  说明不存在
//	return NULL;
//}

//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "bc";
//	char* ret = my_strstr(arr1, arr2);
//	printf("%s", ret);
//	return 0;
//}

//int main()
//{
//	int ret = islower('a');
//	printf("%d\n", ret);
//	return 0;
//}