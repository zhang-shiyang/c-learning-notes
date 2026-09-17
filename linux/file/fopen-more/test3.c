#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

void fun()
{
    printf("fun begin!\n");
    exit(40);;
    printf("fun end!\n");
}

int main()
{
    fun();

    return 0;
}
