#include "m2c.h"

#include "globals.h"
extern u64 _u32_div_f(u32 arg0, u32 arg1);
extern void func_0206d1a8(u8 *arg0, u16 *arg1, s32 arg2);
extern void func_020dfee4(u8 *arg0, u16 *arg1, s32 arg2, u16 *arg3);
void func_020e1c88(u8 *arg0) {
    struct Pair {
        u16 a;
        u16 b;
    };
    u16 local[2];
    u16 temp[2];
    u32 count;
    u32 i;
    u8 *p;

    i = 0;
    p = arg0 + 0xC;
    if (data_0215b4c0 == 0) {
        func_0206d1a8(p, local, 4);
        p += 4;
        for (; i < (count = data_021449ac); i += 2) {
            if ((u32) (_u32_div_f(i, count / 40) >> 32) == 0) {
                u32 j            = (u32) _u32_div_f(i, count / 40);
                struct Pair *dst = (struct Pair *) (data_0215b4d8 + j * 2);
                *dst             = *(struct Pair *) local;
            }
            func_020dfee4(p, temp, 2, local);
            p++;
        }
        data_0215b4c0 = 1;
    }
}
