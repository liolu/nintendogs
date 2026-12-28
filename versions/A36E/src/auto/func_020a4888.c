/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02098368(M2C_UNK);                     /* extern */
M2C_UNK func_020985b0(u16);                         /* extern */
s32 func_020927a8();                                /* extern */
M2C_UNK func_020a4904(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_020a4888(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020038a8(arg0, 0x2C);
    func_020a4904(temp_r0, arg1, arg2);
    if ((*data_021538c0 == 0xD) && (func_020927a8() == 0)) {
        func_02098368(0);
    } else {
        func_020985b0(temp_r0->unk_06);
    }
    data_021538bc = temp_r0;
    return temp_r0;
}
