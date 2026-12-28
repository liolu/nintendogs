#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
s32 func_02023aa0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202ad90(M2C_UNK);                     /* extern */
s32 func_02030898(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020309fc(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02030cb8(M2C_UNK);                     /* extern */
M2C_UNK func_020313c8(M2C_UNK);                     /* extern */
void *func_02031648();                              /* extern */
M2C_UNK func_020489c4(M2C_UNK, void *);             /* extern */
s32 func_02023aa0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0202ad90(M2C_UNK);
s32 func_02030898(M2C_UNK, M2C_UNK);
s32 func_020309fc(M2C_UNK, M2C_UNK);
M2C_UNK func_02030cb8(M2C_UNK);
M2C_UNK func_020313c8(M2C_UNK);
void *func_02031648();
M2C_UNK func_020489c4(M2C_UNK, void *);
void func_02045594(M2C_UNK arg0) {
    Obj *temp_r0;
    s32 var;

    temp_r0 = (Obj *) func_02031648();
    func_020489c4(arg0, temp_r0);
    func_02030cb8(arg0);
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc(arg0, 0) != 0) {
        return;
    }
    if (func_02030898(arg0, 0) != 0) {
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
    func_020313c8(arg0);
    func_0202ad90(arg0);
}
