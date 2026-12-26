/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    M2C_UNK *unk_14;
    s32 unk_18;
    u8 unk_1c[0x8];
    s32 unk_24;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0200657c(void *);                      /* extern */
M2C_UNK func_020ca530(void *, M2C_UNK);             /* extern */
extern M2C_UNK func_020c9f64;

void *func_020c9ffc(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020038a8(arg0, 0x30);
    func_020ca530(temp_r0, 2);
    temp_r0->unk_14 = &func_020c9f64;
    temp_r0->unk_18      = 0;
    func_0200657c((u8 *) temp_r0 + 0x1C);
    temp_r0->unk_24 = arg1;
    temp_r0->unk_28 = 0x7FFF;
    temp_r0->unk_2a = 0;
    temp_r0->unk_2c = -0x1000;
    temp_r0->unk_2e = 0;
    return temp_r0;
}
