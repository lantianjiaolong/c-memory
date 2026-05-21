#include <stdio.h>
#include <stdint.h>

typedef uint8_t BYTE; // 定义类型 uint8_t 表示无符号的8位整数

int main(int argc, char *argv[])
{
    // src 是源文件，dst 是目标文件
    // argv[1] 是源文件名，argv[2] 是目标文件名
    // rb 以二进制模式读取文件，wb 以二进制模式写入文件
    FILE *src = fopen(argv[1], "rb");
    FILE *dst = fopen(argv[2], "wb");

    // C 语言中并没有 “byte” 的数据类型
    BYTE b;

    while (fread(&b, sizeof(b), 1, src) != 0)
    {
        fwrite(&b, sizeof(b), 1, dst);
    }

    fclose(dst);
    fclose(src);
}