#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @brief 程序入口函数，演示字符串的动态内存分配与复制。
 *
 * 从用户获取输入字符串，使用 malloc 分配内存并通过 strcpy 复制字符串，
 * 将复制后字符串的首字符转换为大写，最后分别打印原始字符串和转换后的字符串。
 * 程序退出前释放动态分配的内存。
 *
 * @return 成功时返回 0；若内存分配失败则返回 1。
 */
int main(void)
{
    char *s = get_string("Prompt: ");

    char *t = malloc(strlen(s) + 1);

    if (t == NULL)
    {
        return 1;
    }

    strcpy(t, s); // 这个函数会自动完成所有循环复制到工作。
    // 无论是用 for 循环还是 while 循环，或者开发者采用的其他实现方式。
    // 它都会把源字符串完整复制到目标位置。
    // 先写目标地址，再写源地址。

    if (strlen(t) > 0)
    {
        t[0] = toupper(t[0]);
    }

    printf("s: %s\n", s);
    printf("t: %s\n", t);

    free(t); // 释放动态分配的内存。

    printf("t: %s\n", t); // 内存已经被释放了，无法访问变量的值。
    printf("t: %p\n", t); // 内存已经被释放了，依旧可以访问变量的地址。
    return 0;
}