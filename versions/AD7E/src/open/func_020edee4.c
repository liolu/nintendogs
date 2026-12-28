#include "m2c.h"
void func_020ee5b8(void);
s32 func_01ffdb08(s16);
s32 func_02027778(s32);
s32 func_02044d3c(s32);
s32 func_020ef6f8(s32, u16);
void func_020ec01c(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020d9a28(void);
void func_020f4984(void *p, s32 arg);
s32 func_020f4764(void *p);
void func_020edee4(s32 *arg0) {
    s32 i;
    s32 obj;
    s32 entry;
    u16 idx;

    if (arg0[0] == 1) {
        func_020ee5b8();
    } else if (arg0[0] == 2) {
        for (i = 0; i < 3; i++) {
            entry = func_01ffdb08((s16) i);
            if (entry != 0) {
                obj = func_02044d3c(func_02027778(entry));
                idx = (u16) (i + 3);
                func_020ec01c(2, idx, func_020ef6f8(2, idx), M2C_FIELD((u8 *) obj, s32 *, 0x8c),
                              M2C_FIELD((u8 *) obj, s32 *, 0x90), M2C_FIELD((u8 *) obj, s32 *, 0x94), 1, 1);
            }
        }
    }
    arg0[0]++;
    if (arg0[0] > 0x14) {
        func_020d9a28();
    }
}
