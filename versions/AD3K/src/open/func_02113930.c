#include "m2c.h"
void func_0211a014(void *p, s32 arg);
s32 func_02119df4(void *p);
s32 func_01ffd77c(s16 arg);
void func_02113c68(void);
s32 func_01ffd77c(s16);
s32 func_020227d8(s32);
s32 func_0203fd9c(s32);
s32 func_02114da8(s32, u16);
void func_021116cc(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020fdfb8(void);
void func_02113930(s32 arg0) {
    s32 i;
    s16 *p;
    u8 *q;

    p = (s16 *) ((u8 *) arg0 + 0x1c88);
    func_0211a014((u8 *) arg0 + 0xB8, 0);
    func_0211a014((u8 *) arg0 + 0xD8, 0);
    func_0211a014((u8 *) arg0 + 0xF8, 0);
    if (p[2] >= 0) {
        return;
    }
    q = (u8 *) arg0 + 4;
    for (i = 0; i < 3; i++) {
        if (func_02119df4(q) != 0) {
            if (func_01ffd77c((s16) i) != 0) {
                p[2] = i;
            }
        }
        q += 0x3C;
    }
}
