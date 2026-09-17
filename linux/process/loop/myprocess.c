#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>

int main()
{
    while(1)
    {
        sleep(1);
        printf("我是一个父进程，pid: %d, ppid: %d\n",getpid(), getppid());
    }

    return 0;
}
   // pid_t id = fork();
   // if(id == 0)
   // {
   //     // child
   //     while(1)
   //     {
   //         printf("我是一个子进程, pid：%d, ppid: %d\n", getpid(),getppid());
   //         sleep(1);
   //     }
   // }
   // else
   // {
   //     // father
   //     while(1)
   //     {
   //         printf("我是一个父进程, pid: %d, ppid: %d\n", getpid(), getppid());
   //         sleep(1);
   //     }
   // }

