#include <stdio.h>

int main(void)
{
    int n;
    printf("n: ");
    // 使用的是标准输入输出库的输入函数，用于从键盘获取用户输入的信息。
    scanf("%i", &n);
    printf("n: %i\n", n);
}