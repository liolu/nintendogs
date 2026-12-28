#include "m2c.h"

#include "globals.h"
void func_02072214(void *arg0, s32 arg1, s32 arg2);
void func_02072320(void *arg0, s32 arg1);
void func_02072294(u8 *, s32);
void func_020f0a34(s32 arg0) {
    s16 i;
    s32 *base;
    s32 *p;

    base = (s32 *) data_02154f24;
    p    = (s32 *) ((u8 *) base + 0x28);
    i    = 0;
    for (; i < 4; i = (s16) (i + 1)) {
        if (M2C_FIELD((u8 *) base + i * 4, s32 *, 0x28) != 0) {
            func_02072214(p, M2C_FIELD((u8 *) base + i * 2, u16 *, 0x10), arg0);
        }
        p++;
    }
}
