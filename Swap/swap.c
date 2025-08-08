#include <stdio.h>
#include <stdint.h>

// 转换函数声明
uint32_t swap(uint32_t value);

int main() {
    uint32_t number = 0x12253647;        //目标字节

    // 打印原始数据
    printf("Original number: 0x%X\n", number);

    // 打印本机字节序下的数据
    printf("Number in native byte order: 0x");
    for (int i = sizeof(number) - 1; i >= 0; i--) {
        printf("%02X", ((unsigned char *)&number)[i]);
    }
    printf("\n");

    // 转换字节序
    uint32_t swapped_number = swap(number);

    // 打印转换后的数据
    printf("Number in swapped byte order: 0x");
    for (int i = sizeof(swapped_number) - 1; i >= 0; i--) {
        printf("%02X", ((unsigned char *)&swapped_number)[i]);    // ((unsigned char *)& 操作可以将数据逐字节读取，&取地址，*进行指针操作，
    }
    printf("\n");

    return 0;
}

// 函数定义：交换字节序——可以实现“小端模式<-->大端模式”
uint32_t swap(uint32_t value) {
    uint32_t result = 0;
    for (int i = 0; i < sizeof(value); i++) {
        result |= ((value >> (i * 8)) & 0xFF) << ((sizeof(value) - i - 1) * 8);//value进行位移，然后&0xFF可以得出低八位
    }
    return result;
}