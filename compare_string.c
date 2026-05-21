#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    // string s = get_string("s: ");
    // string t = get_string("t: ");
    char *s = get_string("s: ");
    char *t = get_string("t: ");

    // 比较两个字符串是否相同
    // 实际上并不是比较字符串的内容，比较的是内存地址
    if (s == t)
    {
        printf("Same\n");
    }
    else
    {
        printf("Different\n");
    }

    // 引入 string.h 头文件，使用 strcmp 函数比较字符串内容
    // strcmp 函数返回值为 0 表示两个字符串相同，非零表示不同
    // strcmp 是由别的开发者写的，内部使用的是循环遍历来比较字符串的每个字符，直到遇到不同的字符或者字符串结束
    if (strcmp(s, t) == 0)
    {
        printf("Same\n");
    }
    else
    {
        printf("Different\n");
    }
}