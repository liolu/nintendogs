/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"
extern void func_0209dbd4(u16 v, void *dst, u32 n);

static inline s32 Digits(s32 value, s32 size) {
    s32 i;
    s32 p = 1;
    s32 n = 0;

    if (value == 0) {
        n = 1;
    } else {
        for (i = 0; i < size - 1; i++) {
            if (value >= p) {
                n++;
            }
            p *= 10;
        }
    }
    return n;
}

void func_020b51a4(u16 *buf, s32 size, s32 value) {
    s32 n;
    s32 comma;
    s32 div;
    s32 m;

    div = 1;
    {
        u16 zero;
        zero = 0;
        func_0209dbd4(*(u16 *) &zero, buf, size * 2);
    }
    if (value > 0) {
        n     = Digits(value, size);
        m     = n - 1;
        comma = 3;
        if (m <= 0) {
            m = 0;
        }
        n += m / 3;
        while (n != 0) {
            if (comma == 0) {
                buf[n] = ',';
                n--;
                comma = 3;
            } else {
                comma--;
                buf[n] = value / div % 10 + '0';
                div    = div * 10;
                n--;
            }
        }
        buf[0] = 0xa5;
    } else {
        buf[0] = 0xa5;
        buf[1] = '0';
    }
}
