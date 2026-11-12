/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0215a064;
extern u32 *data_0214da84;

s32 func_02022124(void *, s32, s32, s32, s32);
void func_0202801c(void *, s32, s32);
void func_02027ed0(void *, s32, s32);
void func_02027b28(void *, s32);

void func_ov003_0218a244(u8 *arg0, s32 arg1) {
    s32 a;
    s32 b;
    u8 *p;
    u8 *q;
    u32 n;
    u16 rr;

    if (((*(volatile u16 *) 0x04000304) & 0x8000) >> 15) {
        return;
    }
    p = (u8 *) data_0215a064;
    if ((*(u16 *) (p + 132) & 1) == 0) {
        return;
    }
    a = *(s32 *) (p + 152);
    b = *(s32 *) (p + 148);
    a = a > 0 ? a : -a;
    b = b > 0 ? b : -b;
    if (b + a > 10) {
        q                 = arg0 + 256;
        *(u16 *) (q + 36) = *(u16 *) (q + 36) + 1;
        if (*(u16 *) (q + 36) >= 600) {
            *(u16 *) (q + 36) = 0;
            func_0202801c(arg0, 0, 25);
            func_0202801c(arg0, 1, 25);
            func_0202801c(arg0, 3, -25);
            func_0202801c(arg0, 4, -25);
        }
        func_02027ed0(arg0, 1, 30);
        func_02027ed0(arg0, 2, -3);
    } else {
        *(u16 *) (arg0 + 0x128) = *(u16 *) (arg0 + 0x128) + 1;
        if (*(u16 *) (arg0 + 0x128) >= 60) {
            *(u16 *) (arg0 + 0x128) = 0;
            func_02027b28(arg0, -20);
        }
        q                 = arg0 + 256;
        *(u16 *) (q + 38) = *(u16 *) (q + 38) + 1;
        if (*(u16 *) (q + 38) >= 600) {
            *(u16 *) (q + 38) = 0;
            func_0202801c(arg0, 0, -25);
            func_0202801c(arg0, 1, -25);
            func_0202801c(arg0, 2, 25);
            func_0202801c(arg0, 3, 25);
            func_0202801c(arg0, 4, 25);
            n              = *data_0214da84 * 0x10DCD + 1;
            *data_0214da84 = n;
            rr             = (u16) ((((u32) (u16) n) * 10) >> 16);
            func_02022124(arg0, *(s8 *) (arg0 + 136), arg1, 20, rr == 0);
        }
        func_02027ed0(arg0, 1, -10);
        func_02027ed0(arg0, 5, -10);
        func_02027ed0(arg0, 2, 1);
    }
}
