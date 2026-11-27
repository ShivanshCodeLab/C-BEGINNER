#include "01_math_utils.h"

int add_nums(int a, int b) {
    return a + b;
}

int multiply_nums(int a, int b) {
    return a * b;
}

int power_int(int base, int exp) {
    int res = 1;
    for (int i = 0; i < exp; i++) {
        res *= base;
    }
    return res;
}
