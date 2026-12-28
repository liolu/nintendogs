#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
s32 func_02028a40(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202fd30(M2C_UNK);                     /* extern */
s32 func_02035838(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203599c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02035c58(M2C_UNK);                     /* extern */
M2C_UNK func_02036368(M2C_UNK);                     /* extern */
void *func_020365e8();                              /* extern */
M2C_UNK func_0204d12c(M2C_UNK, void *);             /* extern */
s32 func_02028a40(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0202fd30(M2C_UNK);
s32 func_02035838(M2C_UNK, M2C_UNK);
s32 func_0203599c(M2C_UNK, M2C_UNK);
M2C_UNK func_02035c58(M2C_UNK);
M2C_UNK func_02036368(M2C_UNK);
void *func_020365e8();
M2C_UNK func_0204d12c(M2C_UNK, void *);
void func_0204a350(M2C_UNK arg0) {
    Obj *temp_r0;
    s32 var;

    temp_r0 = (Obj *) func_020365e8();
    func_0204d12c(arg0, temp_r0);
    func_02035c58(arg0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c(arg0, 0) != 0) {
        return;
    }
    if (func_02035838(arg0, 0) != 0) {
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
    func_02036368(arg0);
    func_0202fd30(arg0);
}
