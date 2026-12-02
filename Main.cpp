/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:28:16
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

char GA[100];

int MyStrlen(char* Str);

int main()
{
    char* Str = GA;
    int Length = 0;
    printf("请输入一串字符串:");
    gets(GA);
    Length = MyStrlen(Str);
    printf("字符串长度:%d", Length);
    printf("\n");
    return 0;
}

int MyStrlen(char* Str)
{
    int Length = 0;
    while (*Str != '\0')
    {
        Str++;
        Length++;
    }
    return Length;
}