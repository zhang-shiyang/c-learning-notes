#include<stdio.h>
#include<string.h>

int main()
{
    FILE* fp = fopen("log.txt", "w");
    if(fp == NULL)
    {
        perror("fopen");
        return 1;
    }
    
    while(1);   
    fclose(fp);
    return 0;
}
