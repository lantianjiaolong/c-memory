#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// 从内存中复制字符串
/**
 * @brief 演示 C 语言中字符串指针的赋值与共享内存地址的行为
 *
 * 通过将一个字符指针赋值给另一个指针，展示两者指向同一内存地址，
 * 因此通过其中一个指针修改字符串内容会同时影响另一个指针所引用的字符串。
 *
 * @return 程序退出状态码
 */
int main(void)
{
    // string s = get_string("s: ");
    // 等同于
    char *s = get_string("s: ");
    // string t = s; // 字符串 t 指向字符串 s 的内存地址，修改 t 会修改 s
    char *t = s;
    // 这意味着，变量 t 和 s 指向同一个内存地址。
    // 给指针变量 t 赋值的是 指针变量 s 的地址。

    // 修改 t 的第一个字符，将它转换为大写，相当于赋新的值。
    t[0] = toupper(t[0]);

    printf("s: %s\n", s);
    printf("t: %s\n", t);
}