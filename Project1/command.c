#define _CRT_SECURE_NO_WARNINGS
#include"command.h"
#include<stdio.h>
#include<string.h>
void read_command(char* buf)
{
    //读取缓冲区
    fgets(buf, MAX_SIZE, stdin);
    //去掉末尾的"\0",strcspn的作用是从字符串开头往后数，直到找到指定字符，返回长度
    buf[strcspn(buf, "\n")] = "\0";
}
void split_command(char* buf, char* argv[])
{
    int i = 0;
    //从buf起始位置，按照空格制表符进行分割，返回字串地址给p
    char* p = strtok(buf, "\t");
    //如果缓冲区分割后的指针不为空，，就讲命令字符串数组都一一存储p
    while (p != NULL)
    {
        argv[i++] = p;
        p = strtok(NULL, " \t");
    }
    argv[i] = NULL;
    //进行NULL结尾
}
//封装函数，main只调用此函数
int get_command(char* buf, char* argv[])
{
    //调用读取和分割函数，对缓冲区和命令行数组进行处理
    read_command(buf);
    split_command(buf, argv);
    return 1;
}