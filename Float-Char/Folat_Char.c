#include <stdio.h>
#include <string.h>
#include <math.h>

// 方法1：直接内存拷贝
//将ab浮点数直接存储进入数列
void store_floats_memcpy(char *array, float a, float b) {
    memcpy(array, &a, sizeof(float));
    memcpy(array + sizeof(float), &b, sizeof(float));
}

void extract_floats_memcpy(char *array, float *a, float *b) {
    memcpy(a, array, sizeof(float));
    memcpy(b, array + sizeof(float), sizeof(float));
}

// 方法2：逐字节拷贝
//将浮点数转化为字节后逐一拷贝
void store_floats_byte_copy(char *array, float a, float b) {
    for (int i = 0; i < sizeof(float); i++) {
        array[i] = ((char *)&a)[i];
    }
    for (int i = 0; i < sizeof(float); i++) {
        array[i + sizeof(float)] = ((char *)&b)[i];
    }
}

void extract_floats_byte_copy(char *array, float *a, float *b) {
    for (int i = 0; i < sizeof(float); i++) {
        ((char *)a)[i] = array[i];
    }
    for (int i = 0; i < sizeof(float); i++) {
        ((char *)b)[i] = array[i + sizeof(float)];
    }
}

// 方法3：使用union
union float_char_union {
    float f;
    char c[sizeof(float)];
};

void store_floats_union(char *array, float a, float b) {
    union float_char_union u1, u2;
    u1.f = a;
    u2.f = b;
    memcpy(array, u1.c, sizeof(float));
    memcpy(array + sizeof(float), u2.c, sizeof(float));
}

void extract_floats_union(char *array, float *a, float *b) {
    union float_char_union u1, u2;
    memcpy(u1.c, array, sizeof(float));
    memcpy(u2.c, array + sizeof(float), sizeof(float));
    *a = u1.f;
    *b = u2.f;
}

// 比较两个浮点数的差距
float compare_floats(float a, float b) {
    return fabs(a - b);
}

int main() {
    char array[8];
    float original_a = 3.14159f;
    float original_b = 2.71828f;
    float extracted_a, extracted_b;

    // 方法1：直接内存拷贝
    store_floats_memcpy(array, original_a, original_b);
    extract_floats_memcpy(array, &extracted_a, &extracted_b);
    printf("Method 1: Original a = %f, Extracted a = %f, Difference = %e\n", original_a, extracted_a, compare_floats(original_a, extracted_a));
    printf("Method 1: Original b = %f, Extracted b = %f, Difference = %e\n", original_b, extracted_b, compare_floats(original_b, extracted_b));

    // 方法2：逐字节拷贝
    store_floats_byte_copy(array, original_a, original_b);
    extract_floats_byte_copy(array, &extracted_a, &extracted_b);
    printf("Method 2: Original a = %f, Extracted a = %f, Difference = %e\n", original_a, extracted_a, compare_floats(original_a, extracted_a));
    printf("Method 2: Original b = %f, Extracted b = %f, Difference = %e\n", original_b, extracted_b, compare_floats(original_b, extracted_b));

    // 方法3：使用union
    store_floats_union(array, original_a, original_b);
    extract_floats_union(array, &extracted_a, &extracted_b);
    printf("Method 3: Original a = %f, Extracted a = %f, Difference = %e\n", original_a, extracted_a, compare_floats(original_a, extracted_a));
    printf("Method 3: Original b = %f, Extracted b = %f, Difference = %e\n", original_b, extracted_b, compare_floats(original_b, extracted_b));

    return 0;
}