#include "m2c.h"
void func_02111e20(void);
s32 func_01ffdb08(s16);
s32 func_02027778(s32);
s32 func_02044d3c(s32);
s32 func_02112f60(s32, u16);
void func_0210f884(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020fd244(void);
void func_021181ec(void *p, s32 arg);
s32 func_02117fcc(void *p);
void func_0211174c(s32 *arg0) {
    s32 i;
    s32 obj;
    s32 entry;
    u16 idx;

    if (arg0[0] == 1) {
        func_02111e20();
    } else if (arg0[0] == 2) {
        for (i = 0; i < 3; i++) {
            entry = func_01ffdb08((s16) i);
            if (entry != 0) {
                obj = func_02044d3c(func_02027778(entry));
                idx = (u16) (i + 3);
                func_0210f884(2, idx, func_02112f60(2, idx), M2C_FIELD((u8 *) obj, s32 *, 0x8c),
                              M2C_FIELD((u8 *) obj, s32 *, 0x90), M2C_FIELD((u8 *) obj, s32 *, 0x94), 1, 1);
            }
        }
    }
    arg0[0]++;
    if (arg0[0] > 0x14) {
        func_020fd244();
    }
}
