// myfile.c
#include<stdio.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    umask(0);
    int fd = open("log.txt", O_CREAT | O_WRONLY, 0666);
    if(fd < 0)
    {
        perror("open");
        return 1;
    }

    const char* msg = "hello world\n";
    // 向fd内写入
    write(fd, msg, strlen(msg));
    close(fd);

    return 0;
}
