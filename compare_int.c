#include <cs50.h>
#include <stdio.h>

/**
 * @brief 比较两个整数并判断是否相同
 *
 * 从用户输入获取两个整数，比较它们的值，
 * 若相等则输出"Same"，否则输出"Different"。
 *
 * @return 程序退出状态码，0 表示正常退出
 */
int main(void)
{
    int i = get_int("i: ");
    int j = get_int("j: ");

    if (i == j)
    {
        printf("Same\n");
    }
    else
    {
        printf("Different\n");
    }
}
