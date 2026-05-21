void swap(int a, int b)
{
    // 定义临时变量 temp 来存储 a 的值，以便在交换过程中不丢失它。
    int temp = a;
    // 将 b 的值赋给 a，或者将 a 的值改为 b 的值。
    a = b;
    // 将 temp 的值赋给 b，或者将 b 的值改为 temp 的值。
    // 至此，临时变量 temp 就不再需要了。
    b = temp;
}