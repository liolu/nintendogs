#include "m2c.h"
void func_02117ac8(void *p, s32 arg);
s32 func_021178a8(void *p);
s32 func_01ffdb08(s16 arg);
void func_021116e0(void);
s32 func_01ffdb08(s16);
s32 func_02027708(s32);
s32 func_02044ccc(s32);
s32 func_02112854(s32, u16);
void func_0210f14c(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020fcf48(void);
void func_021113a8(s32 arg0) {
    s32 i;
    s16 *p;
    u8 *q;

    p = (s16 *) ((u8 *) arg0 + 0x1C84);
    func_02117ac8((u8 *) arg0 + 0xB8, 0);
    func_02117ac8((u8 *) arg0 + 0xD8, 0);
    func_02117ac8((u8 *) arg0 + 0xF8, 0);
    if (p[2] >= 0) {
        return;
    }
    q = (u8 *) arg0 + 4;
    for (i = 0; i < 3; i++) {
        if (func_021178a8(q) != 0) {
            if (func_01ffdb08((s16) i) != 0) {
                p[2] = i;
            }
        }
        q += 0x3C;
    }
}
