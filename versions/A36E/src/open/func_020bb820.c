#include "m2c.h"
extern s32 *data_0215399c[];
extern volatile s32 data_02153990[];
void func_02070e7c_usa(void *arg0, s32 arg1, s32 arg2);
void func_02070678(void *arg0, s32 arg1);
void func_020705a8(u8 *, s32);
void func_020bb820(s32 arg0, s32 arg1) {
    u32 i;
    u32 bit;
    s32 *p;

    p   = (s32 *) ((u8 *) data_0215399c[arg0] + 0x94);
    i   = 0;
    bit = 1;
    if ((arg1 ^ data_02153990[arg0]) == 0) {
        return;
    }
    for (; i < 20; i++, bit <<= 1, p += 6) {
        if (bit & (arg1 ^ data_02153990[arg0])) {
            if (arg1 & bit) {
                if (p[1] == 1) {
                    p[0] = 1;
                }
            } else {
                p[0] = 0;
            }
        }
    }
    data_02153990[arg0] = arg1;
}
