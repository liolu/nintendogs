#include "m2c.h"
void func_021181ec(void *p, s32 arg);
s32 func_02117fcc(void *p);
s32 func_01ffdb08(s16 arg);
void func_02111e20(void);
s32 func_01ffdb08(s16);
s32 func_02027778(s32);
s32 func_02044d3c(s32);
s32 func_02112f60(s32, u16);
void func_0210f884(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020fd244(void);
void func_02111ae8(s32 arg0) {
    s32 i;
    s16 *p;
    u8 *q;

    p = (s16 *) ((u8 *) arg0 + 0x1c88);
    func_021181ec((u8 *) arg0 + 0xB8, 0);
    func_021181ec((u8 *) arg0 + 0xD8, 0);
    func_021181ec((u8 *) arg0 + 0xF8, 0);
    if (p[2] >= 0) {
        return;
    }
    q = (u8 *) arg0 + 4;
    for (i = 0; i < 3; i++) {
        if (func_02117fcc(q) != 0) {
            if (func_01ffdb08((s16) i) != 0) {
                p[2] = i;
            }
        }
        q += 0x3C;
    }
}
