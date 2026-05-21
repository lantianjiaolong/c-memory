#include <cs50.h>
#include <stdio.h>

/**
 * @brief 演示字符串类型（string）与字符指针及字符数组之间的关系
 *
 * 通过定义 string 类型变量并打印其值及各字符的内存地址，
 * 说明 string 本质上是指向字符数组首元素的字符指针（char *），
 * 字符串以空字符 '\0' 结尾，且字符串变量的地址与其首字符地址相同，
 * 相邻字符的内存地址依次递增。
 *
 * @return 程序退出状态码，正常返回 0
 */
int main(void)
{
    // string 实际上相当于字符指针 char *string，它指向一个字符数组的首地址。
    string s = "HI!";
    // 字符串 string 实际上是一个字符数组 char[]，它的最后一个元素是一个空字符 \0，表示字符串的结束。
    printf("%s\n", s);
    // 尝试打印字符串的内存地址
    // %p 格式符的作用就是显示变量的地址。
    printf("%p\n", s); // 0x10af44f99
    // 使用数组下标的方式打印出 s 中第一个字符的地址
    // 这似乎意味着 s 的地址与 s 的第一个字符的地址是相同的。
    printf("%p\n", &s[0]); // 0x10af44f99
    printf("%p\n", &s[1]); // 0x10af44f9a
    printf("%p\n", &s[2]); // 0x10af44f9b
    printf("%p\n", &s[3]); // 0x10af44f9c
}