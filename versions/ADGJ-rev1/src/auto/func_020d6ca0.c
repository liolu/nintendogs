/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02144820;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_020848a8(s32);                         /* extern */
M2C_UNK func_02084bf8(s32);                         /* extern */
M2C_UNK func_02084c0c(s32);                         /* extern */
M2C_UNK func_02084c20(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02084cd4(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02084d74(s32, s32);                    /* extern */
s32 func_020c23f8(s32, s32);                        /* extern */
extern M2C_UNK func_020d6ecc;
extern M2C_UNK func_020d6f04;

void func_020d6ca0(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_02154c9c;
    temp_r4->unk_0c = func_020c23f8(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_02144820 + (arg0 * 4))));
    func_020848a8(temp_r4->unk_00);
    func_02084d74(temp_r4->unk_00, temp_r4->unk_0c);
    func_02084cd4(temp_r4->unk_00, &func_020d6f04);
    func_02084c20(temp_r4->unk_00, &func_020d6ecc);
    func_02084c0c(temp_r4->unk_00);
    func_02084bf8(temp_r4->unk_00);
}
