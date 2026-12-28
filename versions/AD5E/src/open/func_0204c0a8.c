#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x71];
    s16 unk_fa;
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
M2C_UNK func_0204dd00(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern void func_02025850();
void func_02035fcc(s32, s16);                        /* extern */
void func_0202706c(M2C_UNK, s16);                    /* extern */
M2C_UNK func_020358c8(s32);                          /* extern */
s32 func_02028714(s32, M2C_UNK, M2C_UNK);            /* extern */
s32 func_0203560c(s32, M2C_UNK);                     /* extern */
s32 func_020354a8(s32, M2C_UNK);                     /* extern */
M2C_UNK func_0202f9a0(s32);                          /* extern */
M2C_UNK func_02035fd8(s32);                          /* extern */
M2C_UNK func_02054108(M2C_UNK);                      /* extern */
void func_0203e5e8(s32, s32);                        /* extern */
s32 func_0204c0a8(Unk1 *arg0, Obj *arg1, M2C_UNK arg2) {
    s32 temp_r1;
    s32 var_r3;
    s32 var_r0;

    if ((M2C_UNK) arg1 != 0 && arg1->unk_ea == 0x27f) {
        func_02025850((M2C_UNK) arg0);
        var_r3 = 2;
        var_r0 = 1;
    } else {
        var_r3 = 0;
        var_r0 = 0;
    }
    func_0204dd00((M2C_UNK) arg0, (M2C_UNK) arg1, arg2, var_r3, var_r0);
    if ((M2C_UNK) arg1 != 0 && arg0->unk_fc == 0x1e) {
        temp_r1 = arg0->unk_88;
        func_02035fcc((M2C_UNK) arg1, temp_r1);
        func_0202706c((M2C_UNK) arg1, 8);
    }
    func_020358c8((M2C_UNK) arg0);
    if (func_02028714((M2C_UNK) arg0, 0, 1) != 0) {
        var_r0 = 1;
    } else if (func_0203560c((M2C_UNK) arg0, 0) != 0) {
        var_r0 = 1;
    } else if (func_020354a8((M2C_UNK) arg0, 0) != 0) {
        var_r0 = 1;
    } else if ((M2C_UNK) arg1 != 0) {
        var_r0 = 0;
    } else {
        func_0202f9a0((M2C_UNK) arg0);
        func_02035fd8((M2C_UNK) arg0);
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        var_r0 = func_02054108((M2C_UNK) arg0);
        if (var_r0 == 0) {
            var_r0 = arg0->unk_fa;
            if (var_r0 == 0x19) {
                func_0203e5e8((M2C_UNK) arg0, 0x27a);
                arg0->unk_fa = 0;
                return 0;
            }
            if (var_r0 == 0x1a) {
                func_0203e5e8((M2C_UNK) arg0, 0x27b);
                arg0->unk_fa = 0;
                return 0;
            }
        }
    }
    return var_r0;
}
