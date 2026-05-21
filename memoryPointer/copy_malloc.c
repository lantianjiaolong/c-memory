#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// malloc 代表内存分配
// free 代表内存释放
/**
 * @brief 程序入口函数。从用户获取字符串，动态分配内存并复制该字符串，
 *        将复制后字符串的首字母转为大写，分别输出原始字符串与转换后的字符串。
 *
 * @return 程序退出状态码，成功返回 0。
 * @throws 若 malloc 分配内存失败，行为未定义（未做空指针检查）。
 */
int main(void)
{
    char *s = get_string("s: ");

    // 先计算出字符串 s 的长度，再加上 1 个字节用于存放空终止符；
    // 然后向 malloc 申请相应数量的内容空间。
    // 无论 s 的长度是多少，我们都能申请到合适大小的内存。
    // 此时，变量 t 中存储的是那块内存的地址。
    // 具体来说，就是该内存区域第一个字节的地址。
    char *t = malloc(strlen(s) + 1);

    // 从左到右将 s 的所有字符复制到 t 中，包括空终止符。
    for (int i = 0, n = strlen(s); i <= n; i++)
    {
        t[i] = s[i];
    }

    t[0] = toupper(t[0]);

    printf("s: %s\n", s);
    printf("t: %s\n", t);
}