/* from func_0211bd8c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern void func_0206dfbc(u16 value, void *dst, u32 size);

static inline void ClearText(void *dst, u32 size) {
    vu16 zero = 0;
    func_0206dfbc(zero, dst, size);
}

static inline s32 CountDigits(s32 value, s32 size) {
    s32 pow = 1;
    s32 i;
    s32 count = 0;

    if (value == 0) {
        count = 1;
    } else {
        for (i = 0; i < size - 1; i++) {
            if (value >= pow) {
                count++;
            }
            pow *= 10;
        }
    }
    return count;
}

/* Writes a price in cents as UTF-16 text: "$0.05", "$12.34" or "$1,234.56". */
void func_020fb394(u16 *text, s32 size, s32 cents) {
    s32 divisor = 1;
    s32 count;
    s32 i;
    s32 j;

    ClearText(text, size * 2);
    text[0] = '$';
    if (cents < 100) {
        text[1] = '0';
        text[2] = '.';
        text[3] = cents / 10 % 10 + '0';
        text[4] = cents % 10 + '0';
    } else if (cents < 100000) {
        count = CountDigits(cents, size);
        for (i = 1; i < count; i++) {
            divisor *= 10;
        }
        for (i = 1; i <= count - 2; i++) {
            text[i] = cents / divisor % 10 + '0';
            divisor /= 10;
        }
        text[i]     = '.';
        text[i + 1] = cents / 10 % 10 + '0';
        text[i + 2] = cents % 10 + '0';
    } else {
        count = CountDigits(cents, size);
        for (i = 1; i < count; i++) {
            divisor *= 10;
        }
        for (i = 1; i <= count - 5; i++) {
            text[i] = cents / divisor % 10 + '0';
            divisor /= 10;
        }
        text[i] = ',';
        for (j = 1; j <= 3; j++) {
            text[i + j] = cents / divisor % 10 + '0';
            divisor /= 10;
        }
        i += j;
        text[i]     = '.';
        text[i + 1] = cents / 10 % 10 + '0';
        text[i + 2] = cents % 10 + '0';
    }
}
