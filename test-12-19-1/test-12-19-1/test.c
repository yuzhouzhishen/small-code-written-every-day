#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

void welcome()
{
    printf("###########################\n");
    printf("# 1. play        2.exit   #\n");
    printf("###########################\n");
}

void getgift()
{
    printf("恭喜你获得玄黄皮肤!\n");
}

void login(void(*welcome)(),void(*getgift)())
{
#define NAME "小学生"
#define PASSWD "12345"

    char name[32];
    char passwd[32];
    printf("please enter your name# ");
    scanf("%s", name);
    printf("please enter your passwd# ");
    scanf("%s", passwd);
    if (strcmp(name, NAME) == 0 && strcmp(passwd, PASSWD) == 0)
    {
        welcome();
        getgift();
    }
}

int main()
{
    login(welcome, getgift);
    return 0;
}

