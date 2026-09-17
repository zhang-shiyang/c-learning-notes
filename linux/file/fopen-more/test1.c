#include<stdio.h>
#include<string.h>

int main()
{
    printf("hello world\n");

    FILE* fp = fopen("log.txt","r");
    if(fp == NULL) 
        return 1;

    //读取
    
    fclose(fp);
    return 0;
}
