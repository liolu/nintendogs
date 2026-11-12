/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_0215a064;
extern u8 data_02150e58[];
s32 func_02028120(void *);
void func_ov005_0215e288(void *, void *, s32, s32, s32);
s32 func_ov005_0215e07c(void *, s32, s32, s32);
void func_0203e5e8(void *, s32);
void func_ov005_0215e51c(void *, s32);
void func_02027ed0(void *, s32, s32);
void func_02027b28(void *, s32);
void func_020396cc(void *);
void func_01ff832c(s32, s32 *, void *, void *);

void func_ov005_0215d77c(void *arg0) {
    s32 stk0;
    s32 arr[6];
    s32 r5;
    s32 t;
    s32 a;
    s32 b;
    u8 *p;
    u16 w;

    arr[0] = *(s32 *) (data_02150e58 + 0x4C);
    arr[1] = *(s32 *) (data_02150e58 + 0x58);
    arr[2] = *(s32 *) (data_02150e58 + 0x64);
    arr[3] = *(s32 *) (data_02150e58 + 0x54);
    arr[4] = *(s32 *) (data_02150e58 + 0x60);
    arr[5] = *(s32 *) (data_02150e58 + 0x6C);
    r5     = *(s16 *) (data_0215a064 + 0x86);
    t      = func_02028120(arg0);
    t      = t * ((r5 - 0x3C) >> 3);
    func_01ff832c(t, &arr[3], (u8 *) arg0 + 0x2A0, (u8 *) arg0 + 0x3B4);
    r5 = *(s16 *) (data_0215a064 + 0x88);
    t  = func_02028120(arg0);
    t  = t * ((10 - r5) >> 3);
    func_01ff832c(t, &arr[0], (u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0x3B4);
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
            func_02027ed0(arg0, 1, 0x1E);
            goto after_ab;
        }
        *(u16 *) ((u8 *) arg0 + 0x128) = (u16) (*(u16 *) ((u8 *) arg0 + 0x128) + 1);
        if (*(u16 *) ((u8 *) arg0 + 0x128) >= 0x3C) {
            *(u16 *) ((u8 *) arg0 + 0x128) = 0;
            func_02027b28(arg0, -20);
        }
        func_02027ed0(arg0, 1, -10);
    }
after_ab:
    stk0 = 0;
    func_ov005_0215e288(arg0, (u8 *) arg0 + 0x2DC, 0x668, 0, stk0);
    if (func_ov005_0215e07c(arg0, 0x3C, 0xC, 0) == 0) {
        func_020396cc(arg0);
    }
    *(s32 *) ((u8 *) arg0 + 0x488) = *(s32 *) ((u8 *) arg0 + 0x488) + 1;
    w                              = *(u16 *) ((u8 *) arg0 + 0x11C);
    if (w > 0x14) {
        func_0203e5e8(arg0, 0x451);
        return;
    }
    func_ov005_0215e51c(arg0, 1);
}
