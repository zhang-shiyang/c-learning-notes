#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
#include<stdlib.h>
#include<sys/wait.h>

int main()
{
    pid_t id = fork();
    if(id == 0)
    {
        // child
        int cnt = 5;
        while(cnt)
        {
            printf("我是一个子进程, pid: %d, ppid: %d\n", getpid(), getppid());
            sleep(1);
            cnt--;
        }
        exit(0);
    }

    sleep(10);

    // parent    
    // 1. 子进程退出
    // 2. 子进程没有退出呢? ?
    pid_t rid = wait(NULL);
    if(rid > 0)
    {
        printf("wait success, rid: %d\n", rid);
    }

    sleep(10);

    return 0;
}
