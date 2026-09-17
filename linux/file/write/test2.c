#include<stdio.h>
#include<string.h>

int main(int argc, char* argv[])
{
    if(argc != 2)
    {
        printf("Usage: %s filename\n", argv[0]);
        return 1;
    }

    FILE* fp = fopen(argv[1], "r");
    if(fp == NULL)
    {
        perror("fopen");
        return 2;
    }

    while(1)
    {
        char buffer[128];
        int n =fread(buffer, 1, sizeof(buffer)-1, fp);
        if(n > 0)
        {
            buffer[n] = 0;
            printf("%s", buffer);
        }
        if(feof(fp))
            break;
    }

    fclose(fp);
    return 0;
}

