/* compiler: 1.2/base */
#include "m2c.h"

extern void func_02067fe0(u16 value, void *dst, u32 size);

static inline void Clear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02067fe0(zero, dst, size);
}

static inline s32 CountDigits(s32 value, s32 max) {
    s32 i;
    s32 power = 1;
    s32 count = 0;

    if (value == 0) {
        count = 1;
    } else {
        for (i = 0; i < max - 1; i++) {
            if (value >= power) {
                count++;
            }
            power *= 10;
        }
    }
    return count;
}

static inline s32 CountCommas(s32 digits) {
    s32 n = digits - 1;

    if (n <= 0) {
        n = 0;
    }
    return n / 3;
}

/* Writes a price: currency sign, then the digits in groups of three. */
void func_0211e2ec(u16 *dst, s32 size, s32 value) {
    s32 pos;
    s32 group;
    s32 power = 1;

    Clear16(dst, size * 2);
    if (value > 0) {
        pos   = CountDigits(value, size);
        group = 3;
        for (pos += CountCommas(pos); pos != 0;) {
            if (group == 0) {
                dst[pos] = ',';
                group    = 3;
                pos--;
            } else {
                group--;
                dst[pos] = value / power % 10 + '0';
                power *= 10;
                pos--;
            }
        }
        dst[0] = 0xe02c;
    } else {
        dst[0] = 0xe02c;
        dst[1] = '0';
    }
}
