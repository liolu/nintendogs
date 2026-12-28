/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    u16 *unk_04;
    u8 unk_08[0x18];
    s32 unk_20;
    u8 unk_24[0x2];
    u16 unk_26;
} Obj;

s32 func_02064098(M2C_UNK, M2C_UNK);                /* extern */
void *func_020641b8();                              /* extern */
s32 func_020641c8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0206431c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0206d114(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0206d1a8(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_02080720(u16 *, s32);                  /* extern */

s32 func_02064b88(M2C_UNK arg0, u16 *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;
    Obj *temp_r4;

    temp_r0 = func_02064098(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == NULL) {
        return 6;
    }
    func_02080720(arg1, *arg1 * 2);
    func_0206431c(0xC, arg0);
    temp_r4         = (Obj *) (M2C_FIELD(func_020641b8(), void **, 0xC));
    temp_r4->unk_00 = 0xC;
    temp_r4->unk_04 = arg1;
    if (arg2 != 0) {
        func_0206d1a8(arg2, (u8 *) temp_r4 + 8, 0x18);
    } else {
        func_0206d114((u8 *) temp_r4 + 8, 0, 0x18);
    }
    temp_r4->unk_20 = arg3;
    temp_r4->unk_26 = arg4;
    var_r0          = func_020641c8(0xC, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
