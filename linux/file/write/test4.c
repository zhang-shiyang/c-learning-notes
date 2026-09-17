#include<stdio.h>
#include<string.h>

int main()
{
    FILE* fp = fopen("log.txt", "a");
    if(fp == NULL)
    {
        perror("fopen");
        return 1;
    }
        
    const char* msg = "hello world!\n";
    fprintf(fp, "%s", msg);

    fclose(fp);

    return 0;
}
