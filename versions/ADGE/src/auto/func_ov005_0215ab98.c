/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_0215a064;
extern u8 data_02150e58[];
void func_ov005_0215bac8(void *, s32, s32);
s32 func_02028120(void *);
void func_0203e5e8(void *, s32);
void func_ov005_0215bc8c(void *, s32);
void func_02027ed0(void *, s32, s32);
void func_01ff832c(s32, s32 *, void *, void *);

void func_ov005_0215ab98(void *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    s32 a;
    s32 b;
    s32 sp[6];
    s32 r4;
    s32 t;
    u16 w;

    p = data_0215a064;
    if ((*(u16 *) (p + 0x84) & 1) != 0) {
        b = *(s32 *) (p + 0x98);
        if (b <= 0) {
            b = -b;
        }
        a = *(s32 *) (p + 0x94);
        if (a <= 0) {
            a = -a;
        }
        if (a + b > 10) {
            func_02027ed0(arg0, 5, 0x1E);
        } else {
            func_02027ed0(arg0, 5, -10);
        }
    }
    func_ov005_0215bac8(arg0, arg1, arg2);
    sp[0] = *(s32 *) (data_02150e58 + 0x4C);
    sp[1] = *(s32 *) (data_02150e58 + 0x58);
    sp[2] = *(s32 *) (data_02150e58 + 0x64);
    sp[3] = *(s32 *) (data_02150e58 + 0x54);
    sp[4] = *(s32 *) (data_02150e58 + 0x60);
    sp[5] = *(s32 *) (data_02150e58 + 0x6C);
    r4    = *(s16 *) (data_0215a064 + 0x86);
    t     = func_02028120(arg0);
    t     = t * ((0x28 - r4) >> 3);
    func_01ff832c(t, sp, (u8 *) arg0 + 0x2A0, (u8 *) arg0 + 0x3B4);
    r4 = *(s16 *) (data_0215a064 + 0x88);
    t  = func_02028120(arg0);
    t  = t * ((10 - r4) >> 3);
    func_01ff832c(t, &sp[3], (u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0x3B4);
    *(s32 *) ((u8 *) arg0 + 0x488) = *(s32 *) ((u8 *) arg0 + 0x488) + 1;
    w                              = *(u16 *) ((u8 *) arg0 + 0x11C);
    if (w > 0x14) {
        if ((*(u16 *) (data_0215a064 + 0x84) & 1) != 0) {
            func_0203e5e8(arg0, 0x43D);
            return;
        }
        func_0203e5e8(arg0, 0x440);
        return;
    }
    if ((*(u16 *) (data_0215a064 + 0x84) & 2) == 0) {
        if (w <= 1) {
            return;
        }
    }
    func_ov005_0215bc8c(arg0, 1);
}
