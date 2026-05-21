#include <stdio.h>

// garbage value  垃圾值
// garbage collection 垃圾回收
// .garbase | less  只显示一屏的输出内容，逐屏浏览，按空格键分页显示输出结果。
// 查看完毕，按 q 键退出 less 命令。

int main(void)
{
    int scores[1024];
    for (int i = 0; i < 1024; i++)
    {
        printf("%i\n", scores[i]);
    }
}