#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>

int main()
 {
    uint32_t result = 0;           //存储最终结果的uint32_t整数
    int random_numbers[32];        //存储生成的随机数

    // 初始化随机数生成器
    srand(time(NULL));

    // 生成32个随机整数
    for (int i = 0; i < 32; i++) {
        random_numbers[i] = rand() % 101; //生成0到100之间的随机数
        printf("Random number %d: %d\n", i + 1, random_numbers[i]);

        // 根据随机数的值设置位
        if (random_numbers[i] > 50) {
            result |= (1 << i);           //如果随机数大于50，将第i位设置为1
        }                                 //|=是复合操作，用于设置特定位
    }

    // 输出最终的uint32_t整数
    printf("Hexadecimal result: 0x%X\n", result);
    printf("binary result: 0b");
    for (int i = 31; i >= 0; i--) {
        //“&” 检查第i位是否为1
        if (result & (1 << i)) {
            printf("1");
        } else {
            printf("0");
        }
    } 
    printf("\n");

    return 0;
}