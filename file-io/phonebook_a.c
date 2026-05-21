#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    // 文件输入与输出
    // 打开文件，如果文件不存在，则创建一个新的文件
    FILE *file = fopen("phonebook.csv", "a");

    char *name = get_string("Name: ");
    char *number = get_string("Number: ");

    // 指定将数据写入目标文件中
    fprintf(file, "%s,%s\n", name, number);

    // 关闭文件
    fclose(file);
}