// myprocess.c
#include<stdio.h>    
#include<unistd.h>    
#include<sys/types.h>                                                                                                   
    
int main()    
{    
    printf("我是一个进程！我的pid: %d，我的父进程id：%d\n",getpid(),getppid());    
   
    return 0;    
}  
