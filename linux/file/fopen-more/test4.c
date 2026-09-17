#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>


int main()
{
    printf("main!");
    sleep(2);
    //exit(23);
    _exit(23);
    
    return 0;
}
