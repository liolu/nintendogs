/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa6];
    s16 unk_a6;
    u8 unk_a8[0x148];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    s32 *unk_214;
} Obj;

s32 *func_020038a8(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK func_02104f8c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ceb3c(M2C_UNK, void *);             /* extern */
s32 func_020cebe0(M2C_UNK);                         /* extern */
extern M2C_UNK func_020c6370;
extern M2C_UNK func_020c6678;
extern M2C_UNK func_020c67cc;

void func_020c67d0(Obj *arg0, M2C_UNK arg1) {
    s32 *temp_r4;

    func_02104f8c(arg0, 0x3B);
    arg0->unk_1f4 = &func_020c6678;
    arg0->unk_1f8 = &func_020c6370;
    arg0->unk_1f0 = &func_020c67cc;
    arg0->unk_214 = func_020038a8(arg1, 4);
    temp_r4       = arg0->unk_214;
    *temp_r4      = func_020cebe0(0x1A);
    func_020ceb3c(0x1A, arg0);
    arg0->unk_a6 = 2;
}
