#include "m2c.h"
void func_02113c68(void);
s32 func_01ffd77c(s16);
s32 func_020227d8(s32);
s32 func_0203fd9c(s32);
s32 func_02114da8(s32, u16);
void func_021116cc(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020fdfb8(void);
void func_0211a014(void *p, s32 arg);
s32 func_02119df4(void *p);
void func_02113594(s32 *arg0) {
    s32 i;
    s32 obj;
    s32 entry;
    u16 idx;

    if (arg0[0] == 1) {
        func_02113c68();
    } else if (arg0[0] == 2) {
        for (i = 0; i < 3; i++) {
            entry = func_01ffd77c((s16) i);
            if (entry != 0) {
                obj = func_0203fd9c(func_020227d8(entry));
                idx = (u16) (i + 3);
                func_021116cc(2, idx, func_02114da8(2, idx), M2C_FIELD((u8 *) obj, s32 *, 0x8c),
                              M2C_FIELD((u8 *) obj, s32 *, 0x90), M2C_FIELD((u8 *) obj, s32 *, 0x94), 1, 1);
            }
        }
    }
    arg0[0]++;
    if (arg0[0] > 0x14) {
        func_020fdfb8();
    }
}
