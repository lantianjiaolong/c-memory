#include <stdio.h>

// 使用 typedef 定义自己的类型

// 定义字符串类型
// 这里的 string 并不是声明为一个变量，而是定义为一个类型。
typedef char *string;
// 定义整数类型
typedef int *integer;

// 定义结构体

/**
 * @brief 表示一个人的个人信息结构体
 *
 * 包含姓名、电话号码和年龄三个字段，
 * 用于存储和传递个人相关数据。
 *
 * @var name   人的姓名
 * @var number 人的电话号码
 * @var age    人的年龄
 */
typedef struct
{
    string name;
    string number;
    integer age;
} person;

/**
 * @brief 演示 string 类型（char*）字符串变量的声明、地址与字符访问
 *
 * 说明 string 类型本质上是 char* 指针，指向字符串字面量的首地址，
 * 因此访问字符串地址无需使用 & 取地址符。同时通过下标访问字符串中的单个字符。
 *
 * @return 程序退出状态码，成功返回 0
 */
int main(void)
{
    // name 是 string 类型的变量，实际上是 char* 类型的变量
    // name 实际上是一个指针变量，指向字符串 "Tom" 的首地址
    // 这意味着访问字符串变量的地址不需要使用 & 取地址符，因为 name 本身就是一个指针变量
    string name = "Tom"; // 0x10391bf76
    // 等同于：string name == char *name == char[] name
    // char *name = "Tom";                // 0x10a438f76
    printf("name: %s\n", name);        // name: Tom
    printf("name 的地址: %p\n", name); // name 的地址 : 0x1045a0f85
    printf("%c\n", name[0]);
    printf("%c\n", name[1]);
    printf("%c\n", name[2]);
}