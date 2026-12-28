#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
s32 func_02028714(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202f8c0(M2C_UNK);                     /* extern */
s32 func_020353c8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203552c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020357e8(M2C_UNK);                     /* extern */
M2C_UNK func_02035ef8(M2C_UNK);                     /* extern */
void *func_02036178();                              /* extern */
M2C_UNK func_0204d4c0(M2C_UNK, void *);             /* extern */
s32 func_02028714(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0202f8c0(M2C_UNK);
s32 func_020353c8(M2C_UNK, M2C_UNK);
s32 func_0203552c(M2C_UNK, M2C_UNK);
M2C_UNK func_020357e8(M2C_UNK);
M2C_UNK func_02035ef8(M2C_UNK);
void *func_02036178();
M2C_UNK func_0204d4c0(M2C_UNK, void *);
void func_0204a090(M2C_UNK arg0) {
    Obj *temp_r0;
    s32 var;

    temp_r0 = (Obj *) func_02036178();
    func_0204d4c0(arg0, temp_r0);
    func_020357e8(arg0);
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203552c(arg0, 0) != 0) {
        return;
    }
    if (func_020353c8(arg0, 0) != 0) {
        return;
    }
    if (temp_r0 != NULL) {
        if ((temp_r0->unk_ea >= 0x28F) && (temp_r0->unk_ea <= 0x290)) {
            var = 1;
        } else {
            var = 0;
        }
        if (var != 0) {
            return;
        }
    }
    func_02035ef8(arg0);
    func_0202f8c0(arg0);
}
