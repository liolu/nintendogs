#include "m2c.h"

#include "globals.h"

void func_0206c218(u16, void *, s32);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    volatile u16 v = data;

    func_0206c218(v, dest, size);
}

void func_020dede0(s32 arg0, u32 arg1) {
    s32 *p  = (s32 *) ((s32) data_02154944 + 4 + arg0 * 0x1B8);
    u32 nib = arg1 & 0xF;
    u16 val = 0;
    s32 i;

    if (p[2] != 0 && p[1] != 0 && p[4] != 0) {
        for (i = 0; i < 8; i++) {
            val = val | (nib << (i * 4));
        }
        MI_CpuFill16((void *) p[4], val, p[5]);
    }
    *(s32 *) ((s32) data_02154944 + arg0 * 0x1B8 + 0x1B0) = 1;
}
