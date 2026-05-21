#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    // 文件输入与输出
    // 打开文件，文件必须存在，存在就在文件末尾追加数据
    FILE *file = fopen("phonebook.csv", "a");

    // 检测文件是否打开成功
    if (file == NULL)
    {
        return 1;
    }

    char *name = get_string("Name: ");
    char *number = get_string("Number: ");

    // 指定将数据写入目标文件中
    fprintf(file, "%s,%s\n", name, number);

    // 关闭文件
    fclose(file);
}