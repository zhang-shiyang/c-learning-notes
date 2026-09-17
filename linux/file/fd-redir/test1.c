#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<string.h>

int main()
{
    close(2); // fd == 2
    int fd = open("log.txt", O_CREAT | O_WRONLY | O_APPEND, 0666);
    if(fd < 0) 
    {
        perror("open log.txt");
        return 1;
    }
    
    printf("fd: %d\n", fd);
    printf("hello world\n");
    close(fd);
    
    return 0;
}
