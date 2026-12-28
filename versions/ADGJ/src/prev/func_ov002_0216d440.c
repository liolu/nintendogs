/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020430dc(void *);
void func_02047c30(void *, s32);
void func_0206b570(s32, s8);
void *func_0206baec(void);
s32 func_ov002_0216f2a4(void *, s32, s32, s32, s32, s32, s32);

void func_ov002_0216d440(void *arg0) {
    u8 *p;
    u16 f4;

    p = (u8 *) arg0;
    if (func_ov002_0216f2a4(arg0, 1, 0x51, 0x52, 0x53, 0x54, 0x64) == 0) {
        return;
    }
    if (func_020430dc(arg0) != 0) {
        u8 *x               = (u8 *) func_0206baec() + 0x88;
        *(s32 *) (x + 0x6C) = 0;
        func_0206b570(2, *(s8 *) (p + 0x88));
    }
    f4 = *(u16 *) (p + 0xF4);
    if (f4 >= 0x4F && f4 < 0x63) {
        func_02047c30(arg0, 0x437);
        return;
    }
    func_02047c30(arg0, 11);
}
