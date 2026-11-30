#include <limits.h>

int myAtoi(char* s) {
    int i = 0;
    int sign = 1;
    long long num = 0;

    // Step 1: Ignore leading spaces
    while (s[i] == ' ') {
        i++;
    }

    // Step 2: Check sign
    if (s[i] == '-') {
        sign = -1;
        i++;
    }
    else if (s[i] == '+') {
        i++;
    }

    // Step 3: Convert string into integer
    while (s[i] >= '0' && s[i] <= '9') {
        num = num * 10 + (s[i] - '0');

        // Step 4: Check integer range
        if (num * sign > INT_MAX) {
            return INT_MAX;
        }

        if (num * sign < INT_MIN) {
            return INT_MIN;
        }

        i++;
    }

    return num * sign;
}