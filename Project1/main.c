#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include "command.h"
#include<sys/wait.h>
#include<sys/types.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
#include<ctype.h>
int main()
{
    //定义命令数组和缓冲区
    char* argv[MAX_ARGV];
    char buf[MAX_SIZE];

    while (1)
    {
        printf("myshell>>");
        fflush(stdout);
        //读取两个数组
        get_command(buf, argv);
        //如果命令初始为NULL，跳出本次循环
        if (argv[0] == NULL)
        {
            continue;
        }
        //如果是exit的话就退出
        if (strcmp(argv[0], "exit") == 0)
        {
            exit(0);
        }
        //如果是cd的话。进行命令调用
        if (strcmp(argv[0], "cd" == 0))
        {
            if (argv[1] == NULL)
            {//获取环境变量，切换到主目录
                chdir(getnev("HOME"));
            }
            else {
                chdir(argv[0]);
            }
            continue;
        }
        //子进程id的复制
        pid_t pid = fork();
        if (pid < 0)//小于零创建失败
        {
            perror("error!\n");
            continue;
        }//小于0就是子进程，调用命令函数
        else if (pid == 0) {
            printf("this is child process\n");
            get_command(argv);
            exit(0);
            //就是父进程
        }
        else {
            printf("this is father process\n");
            wait(NULL);
        }
        getcommand(argv);

    }
    exit(1);
    return 0;
}
