#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x18];
    u8 unk_a4;
    u8 unk_a5;
    u8 unk_a6;
    u8 unk_a7[0x4b];
    s16 unk_f2;
    u8 unk_f4[0x5e];
    s16 unk_152;
    u8 unk_154[0x7f4];
    s32 unk_948;
} Obj;

void func_02022bec(s32);
s32 func_02022e5c(void *, s16, u8);
void *func_0203548c(void *);
s32 func_0203e93c(void *, s32, s32);
s32 func_ov003_021980f8(void *);
s32 func_02028a40(void *, s32, s32);
s32 func_0202cd80(void *, s32);
s32 func_020356ec(void *);
s32 func_0203e978(void *, s32);
s32 func_0203580c(void *, s32);
s32 func_02027fe8(void *, s32);
s32 func_02009478(void *, s32, s32, s32, s32);
s32 func_020281a0(void *);
void func_020092dc(void *, s32, s32);

void func_02013c68(Obj *arg0) {
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r5;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Unk1 *temp_r0;
    s32 v;

    func_02022bec((s32) arg0);
    if (arg0->unk_a4 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        if (func_02022e5c(arg0, arg0->unk_f2, arg0->unk_a6) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
    }
    temp_r0 = (Unk1 *) func_0203548c(arg0);
    if (temp_r0 != NULL) {
        func_0203e93c(arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {
            case 4:
                temp_r0_3 = arg0->unk_8b;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        arg0->unk_948 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = arg0->unk_8b;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    arg0->unk_948 = 8;
                }
                break;
        }
        var_r0 = func_ov003_021980f8(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_02028a40(arg0, 0, 0) != 0) {
        var_r0_2 = 1;
    } else if ((var_r4 == 0) && (func_0202cd80(arg0, 0) != 0)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        var_r5 = 1;
    } else if (func_020356ec(arg0) == 0) {
        var_r5 = 0;
    } else {
        func_0203e978(arg0, 0);
        var_r5 = 1;
    }
    if (arg0->unk_152 == 0x113) {
        if (func_0203580c(arg0, 0x13) != 0) {
            if ((func_02027fe8(arg0, 7) >> 9) < 5) {
                v = func_02009478(arg0, 0x3E, 2, 0, 0);
                if (v != -1) {
                    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x8FC + v * 4), s32 *, 0x44) =
                        (s32) (((s64) func_020281a0(arg0) * 0xE66 + 0x800) >> 12);
                }
            }
        }
    }
    if ((var_r5 == 0) && (func_0203580c(arg0, 0x45) == 0)) {
        return;
    }
    func_020092dc(arg0, 0x3E, 2);
}
