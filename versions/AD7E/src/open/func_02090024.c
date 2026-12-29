#include "m2c.h"

#include "globals.h"

extern u64 _u32_div_f(u32 arg0, u32 arg1);
extern void func_0206d17c(u8 *arg0, u16 *arg1, s32 arg2);
extern void func_0208e280(u8 *arg0, u16 *arg1, s32 arg2, u16 *arg3);
void func_02090024(u8 *arg0) {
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
    if (data_02156fb8 == 0) {
        func_0206d17c(p, local, 4);
        p += 4;
        for (; i < (count = data_0213efd4); i += 2) {
            if ((u32) (_u32_div_f(i, count / 40) >> 32) == 0) {
                u32 j            = (u32) _u32_div_f(i, count / 40);
                struct Pair *dst = (struct Pair *) (data_02156fd0 + j * 2);
                *dst             = *(struct Pair *) local;
            }
            func_0208e280(p, temp, 2, local);
            p++;
        }
        data_02156fb8 = 1;
    }
}
