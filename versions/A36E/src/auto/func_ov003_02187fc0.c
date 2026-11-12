/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02024130();                                /* extern */
s32 func_0202de9c(void *);                          /* extern */
s32 func_0202ded0(void *);                          /* extern */
s32 func_020398a4(void *);                          /* extern */
s32 func_02044764(s32);                             /* extern */
M2C_UNK func_021030ac(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02103634();                                /* extern */
extern void *data_021538d8;

void func_ov003_02187fc0(void *arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r4;

    temp_r0 = M2C_FIELD(data_021538d8, u16 *, 0x84) & 2;
    if ((temp_r0 != 0) && (func_02044764(temp_r0) == 0) && (func_02024130() == 0) && (arg1 == 0)) {
        M2C_FIELD(arg0, s16 *, 0x12A) = (s16) (M2C_FIELD(arg0, s16 *, 0x12A) + 1);
    }
    if (!(M2C_FIELD(data_021538d8, u16 *, 0x84) & 1)) {
        M2C_FIELD(arg0, u16 *, 0x11A) = (u16) (M2C_FIELD(arg0, u16 *, 0x11A) + 1);
        if ((u32) M2C_FIELD(arg0, u16 *, 0x11A) > 0x3CU) {
            M2C_FIELD(arg0, s16 *, 0x12A) = 0;
        }
    } else {
        M2C_FIELD(arg0, u16 *, 0x11A) = 0U;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x12A) < 4) {
        return;
    }
    if (func_0202ded0(arg0) != 0) {
        return;
    }
    temp_r0 = func_0202de9c(arg0);
    if (temp_r0 != 0) {
        return;
    }
    temp_r0 = func_02044764(temp_r0);
    if (temp_r0 != 0) {
        return;
    }
    if (func_02024130() != 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x12A) = 0;
    if (func_020398a4(arg0) == 0) {
        return;
    }
    func_021030ac(1, -1);
    temp_r4                   = (u8 *) func_02103634() + 0x88;
    *(s32 *) (temp_r4 + 0x6C) = 0;
}
