/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Triple;

M2C_UNK func_0202507c(void *, M2C_UNK, M2C_UNK, s32);
s32 func_02026c30(void *, void *);
s32 func_02028114();
M2C_UNK func_0202fa5c(void *);
s32 func_0203535c(void *);
s32 func_0203560c(void *, void *);
M2C_UNK func_02035fd8(void *);
void *func_020361ac(void *);
M2C_UNK func_02037130(void *, M2C_UNK);
M2C_UNK func_02039128(void *);
M2C_UNK func_0203e5e8(void *, M2C_UNK);
s32 func_020abb3c(void *);
M2C_UNK func_ov003_02198408(void *);
extern u16 *data_0215a04c;

void func_ov003_02190f8c(Unk1 *arg0) {
    s16 temp_r0_4;
    s16 temp_r1;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s64 prod;
    Obj *temp_r0_2;

    temp_r0 = func_02028114();
    prod    = (s64) temp_r0 * (s64) -630;
    func_0202507c(arg0, 5, 0x11, (u32) ((u64) (prod + 0x800) >> 0xC));
    temp_r0_2 = (Obj *) func_020361ac(arg0);
    if (temp_r0_2 != NULL) {
        temp_r1 = temp_r0_2->unk_90;
        if ((temp_r1 == 0) || (temp_r1 == 2)) {
            var_r0 = 1;
        } else if ((temp_r0_2->unk_94 == 0x35) && (func_020abb3c(temp_r0_2) == 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            func_02039128(arg0);
            *(Triple *) ((u8 *) (u8 *) arg0 + 0x278) = *(Triple *) ((u8 *) (u8 *) temp_r0_2 + 0xBC);
            func_02037130(arg0, 0x300);
        }
    }
    if (func_0203535c(arg0) == 0) {
        return;
    }
    if (func_0203560c(arg0, temp_r0_2) != 0) {
        return;
    }
    arg0->unk_488 = (s32) (arg0->unk_488 + 1);
    if (*data_0215a04c == 0x8003) {
        var_r0_2 = 0;
        goto check;
    }
    if (arg0->unk_fa == 0x23) {
        var_r0_2 = 0;
        goto check;
    }
    if (temp_r0_2 == NULL) {
        goto L5d;
    }
    {
        temp_r0_4 = temp_r0_2->unk_90;
        if ((temp_r0_4 == 0) || (temp_r0_4 == 2)) {
            var_r0_3 = 1;
        } else if ((temp_r0_2->unk_94 == 0x35) && (func_020abb3c(temp_r0_2) == 0)) {
            var_r0_3 = 1;
        } else {
            var_r0_3 = 0;
        }
        if (var_r0_3 != 0) {
        L5d:
            func_0203e5e8(arg0, 0x5D);
            func_02035fd8(arg0);
            var_r0_2 = 1;
        } else if (func_02026c30(arg0, temp_r0_2) == 0) {
            var_r0_2 = 0;
        } else {
            func_0202fa5c(arg0);
            func_02035fd8(arg0);
            var_r0_2 = 1;
        }
    }
check:
    if (var_r0_2 != 0) {
        return;
    }
    func_ov003_02198408(arg0);
}
