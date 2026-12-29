/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020430dc(void *);
void func_02047c30(void *, s32);
void func_0206b570(s32, s8);
u8 *func_0206baec(void);
s32 func_ov002_0216f2a4(void *, s32, s32, s32, s32, s32, s32);

void func_ov002_0216d2c0(void *arg0) {
    u16 v;

    if (func_ov002_0216f2a4(arg0, 0, 0x1F5, 0x1F6, 0x201, 0x202, 0x64) == 0) {
        return;
    }
    if (func_020430dc(arg0) != 0) {
        u8 *p               = func_0206baec() + 0x88;
        *(s32 *) (p + 0x6C) = 0;
        func_0206b570(2, *(s8 *) ((u8 *) arg0 + 0x88));
    }
    v = *(u16 *) ((u8 *) arg0 + 0xF4);
    if (v >= 0x4F && v < 0x63) {
        func_02047c30(arg0, 0x437);
        return;
    }
    func_02047c30(arg0, 0xD);
}
