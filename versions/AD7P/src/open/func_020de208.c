#include "m2c.h"
extern s32 *data_0215ad84[];
extern volatile s32 data_0215ad78[];
void func_02071234(void *arg0, s32 arg1, s32 arg2);
void func_02071340(void *arg0, s32 arg1);
void func_020712b4(u8 *, s32);
void func_020de208(s32 arg0, s32 arg1) {
    u32 i;
    u32 bit;
    s32 *p;

    p   = (s32 *) ((u8 *) data_0215ad84[arg0] + 0x94);
    i   = 0;
    bit = 1;
    if ((arg1 ^ data_0215ad78[arg0]) == 0) {
        return;
    }
    for (; i < 20; i++, bit <<= 1, p += 6) {
        if (bit & (arg1 ^ data_0215ad78[arg0])) {
            if (arg1 & bit) {
                if (p[1] == 1) {
                    p[0] = 1;
                }
            } else {
                p[0] = 0;
            }
        }
    }
    data_0215ad78[arg0] = arg1;
}
