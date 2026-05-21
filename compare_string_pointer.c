#include <cs50.h>
#include <stdio.h>

/**
 * @brief 程序入口函数，演示两个字符串指针的内存地址比较
 *
 * 从用户输入获取两个字符串，并分别打印它们在内存中的存储地址，
 * 用于直观展示不同字符串变量占据不同的内存位置。
 *
 * @param void 无参数
 * @return 程序执行状态码（隐式返回0）
 */
int main(void)
{
    char *s = get_string("s: ");
    char *t = get_string("t: ");

    printf("%p\n", s);
    printf("%p\n", t);
}