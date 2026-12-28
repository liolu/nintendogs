#include "m2c.h"
void func_020eddb8(void);
s32 func_01ffdb08(s16);
s32 func_020276f8(s32);
s32 func_02044898(s32);
s32 func_020eeed8(s32, u16);
void func_020eb83c(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020da444(void);
void func_020f4020(void *p, s32 arg);
s32 func_020f3e00(void *p);
void func_020ed6e8(s32 *arg0) {
    s32 i;
    s32 obj;
    s32 entry;
    u16 idx;

    if (arg0[0] == 1) {
        func_020eddb8();
    } else if (arg0[0] == 2) {
        for (i = 0; i < 3; i++) {
            entry = func_01ffdb08((s16) i);
            if (entry != 0) {
                obj = func_02044898(func_020276f8(entry));
                idx = (u16) (i + 3);
                func_020eb83c(2, idx, func_020eeed8(2, idx), M2C_FIELD((u8 *) obj, s32 *, 0x88),
                              M2C_FIELD((u8 *) obj, s32 *, 0x8C), M2C_FIELD((u8 *) obj, s32 *, 0x90), 1, 1);
            }
        }
    }
    arg0[0]++;
    if (arg0[0] > 0x14) {
        func_020da444();
    }
}
