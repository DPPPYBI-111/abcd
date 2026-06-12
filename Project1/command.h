#define _CRT_SECURE_NO_WARNINGS
#ifndef COMMAND_H
#define COMMAND_H
#define COMMAND_H
#define MAX_SIZE 1024
#define MAX_ARGV 64
int get_command(char* buff, char* argv[]);
void read_command(char* buf);
void split_command(char* buf, char* argv[]);
#endif