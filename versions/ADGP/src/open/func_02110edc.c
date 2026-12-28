#include "m2c.h"
void func_021115b0(void);
s32 func_01ffdb08(s16);
s32 func_02027708(s32);
s32 func_02044ccc(s32);
s32 func_02112724(s32, u16);
void func_0210f01c(s32, u16, s32, s32, s32, s32, s32, s32);
void func_020fcfa4(void);
void func_021179e0(void *p, s32 arg);
s32 func_021177c0(void *p);
void func_02110edc(s32 *arg0) {
    s32 i;
    s32 obj;
    s32 entry;
    u16 idx;

    if (arg0[0] == 1) {
        func_021115b0();
    } else if (arg0[0] == 2) {
        for (i = 0; i < 3; i++) {
            entry = func_01ffdb08((s16) i);
            if (entry != 0) {
                obj = func_02044ccc(func_02027708(entry));
                idx = (u16) (i + 3);
                func_0210f01c(2, idx, func_02112724(2, idx), M2C_FIELD((u8 *) obj, s32 *, 0x88),
                              M2C_FIELD((u8 *) obj, s32 *, 0x8C), M2C_FIELD((u8 *) obj, s32 *, 0x90), 1, 1);
            }
        }
    }
    arg0[0]++;
    if (arg0[0] > 0x14) {
        func_020fcfa4();
    }
}
