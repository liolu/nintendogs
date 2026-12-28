#include "m2c.h"

#include "globals.h"
void func_0206c294(void *arg0, s32 arg1, s32 arg2);
void func_0206c3a0(void *arg0, s32 arg1);
void func_0206c314(u8 *, s32);
void func_020a2f28(s32 arg0) {
    s16 i;
    s32 *base;
    s32 *p;

    base = (s32 *) data_0215c8f4;
    p    = (s32 *) ((u8 *) base + 0x28);
    i    = 0;
    for (; i < 4; i = (s16) (i + 1)) {
        if (M2C_FIELD((u8 *) base + i * 4, s32 *, 0x28) != 0) {
            func_0206c294(p, M2C_FIELD((u8 *) base + i * 2, u16 *, 0x10), arg0);
        }
        p++;
    }
}
