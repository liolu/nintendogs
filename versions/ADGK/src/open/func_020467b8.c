#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
M2C_UNK func_02022724(void *, s32);                 /* extern */
s32 func_020231f4(s32);                             /* extern */
s32 func_02023aa0(s32, M2C_UNK, M2C_UNK);           /* extern */
extern void func_0202015c();
M2C_UNK func_0202ad90(s32);                         /* extern */
void func_02021c7c(s32);                            /* extern */
void func_02021cf4(s32);                            /* extern */
s32 func_0203074c();                                /* extern */
s32 func_02030898(s32, M2C_UNK);                    /* extern */
s32 func_020309fc(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02030cb8(s32);                         /* extern */
M2C_UNK func_020313c8(s32);                         /* extern */
void func_0203999c(void *, s32, s16);               /* extern */
M2C_UNK func_02032520(s32, M2C_UNK);                /* extern */
M2C_UNK func_02034518(s32);                         /* extern */
s32 func_0204e544(s32);                             /* extern */
void *func_02031648();                              /* extern */
M2C_UNK func_02022724(void *, s32);
s32 func_020231f4(s32);
s32 func_02023aa0(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_0202ad90(s32);
void func_02021c7c(s32);
void func_02021cf4(s32);
s32 func_0203074c();
s32 func_02030898(s32, M2C_UNK);
s32 func_020309fc(s32, M2C_UNK);
M2C_UNK func_02030cb8(s32);
M2C_UNK func_020313c8(s32);
void func_0203999c(void *, s32, s16);
M2C_UNK func_02032520(s32, M2C_UNK);
M2C_UNK func_02034518(s32);
s32 func_0204e544(s32);
void *func_02031648();
s32 func_020467b8(Obj *arg0) {
    s32 temp_r4;
    s16 temp_r1;
    s32 temp_r0;
    s32 var_r0;

    temp_r4 = (s32) func_02031648((s32) arg0);
    if (temp_r4 != 0) {
        func_02034518((s32) arg0);
        func_02022724((void *) temp_r4, (s32) arg0 + 0x278);
        func_02032520((s32) arg0, 0x302);
    }
    temp_r1 = arg0->unk_152;
    switch (temp_r1) {
        case 0x167:
            temp_r0 = func_020231f4((s32) arg0);
            func_0202015c((s32) arg0, 9, 0x11, (s32) (((s64) temp_r0 * -630 + 0x800) >> 12));
            if (func_0203074c((s32) arg0) != 0) {
                func_0203999c((void *) (s32) arg0, 0, 0x17e);
                func_02021c7c((s32) arg0);
            }
            break;
        case 0x17e:
            if (func_0203074c((s32) arg0) != 0) {
                func_0203999c((void *) (s32) arg0, 0, 0x17f);
                func_02021cf4((s32) arg0);
            }
            break;
    }
    func_02030cb8((s32) arg0);
    if (func_02023aa0((s32) arg0, 0, 1) != 0) {
        var_r0 = 1;
    } else if (func_020309fc((s32) arg0, 0) != 0) {
        var_r0 = 1;
    } else if (func_02030898((s32) arg0, 0) != 0) {
        var_r0 = 1;
    } else if (temp_r4 != 0) {
        var_r0 = 0;
    } else {
        func_0202ad90((s32) arg0);
        func_020313c8((s32) arg0);
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        var_r0 = func_0204e544((s32) arg0);
    }
    return var_r0;
}
