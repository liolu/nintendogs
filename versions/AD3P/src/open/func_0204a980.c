#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
s32 func_020289d0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202fcc0(M2C_UNK);                     /* extern */
s32 func_020357c8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203592c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02035be8(M2C_UNK);                     /* extern */
M2C_UNK func_020362f8(M2C_UNK);                     /* extern */
void *func_02036578();                              /* extern */
M2C_UNK func_0204d2c8(M2C_UNK, void *);             /* extern */
s32 func_020289d0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0202fcc0(M2C_UNK);
s32 func_020357c8(M2C_UNK, M2C_UNK);
s32 func_0203592c(M2C_UNK, M2C_UNK);
M2C_UNK func_02035be8(M2C_UNK);
M2C_UNK func_020362f8(M2C_UNK);
void *func_02036578();
M2C_UNK func_0204d2c8(M2C_UNK, void *);
void func_0204a980(M2C_UNK arg0) {
    Obj *temp_r0;
    s32 var;

    temp_r0 = (Obj *) func_02036578();
    func_0204d2c8(arg0, temp_r0);
    func_02035be8(arg0);
    if (func_020289d0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203592c(arg0, 0) != 0) {
        return;
    }
    if (func_020357c8(arg0, 0) != 0) {
        return;
    }
    if (temp_r0 != NULL) {
        if ((temp_r0->unk_ea >= 0x289) && (temp_r0->unk_ea <= 0x28A)) {
            var = 1;
        } else {
            var = 0;
        }
        if (var != 0) {
            return;
        }
    }
    func_020362f8(arg0);
    func_0202fcc0(arg0);
}
