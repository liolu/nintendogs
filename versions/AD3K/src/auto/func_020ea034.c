/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02146e2c;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_0207c91c(s32);                         /* extern */
M2C_UNK func_0207cc6c(s32);                         /* extern */
M2C_UNK func_0207cc80(s32);                         /* extern */
M2C_UNK func_0207cc94(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0207cd48(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0207cde8(s32, s32);                    /* extern */
s32 func_0208d128(s32, s32);                        /* extern */
extern M2C_UNK func_020ea260;
extern M2C_UNK func_020ea298;

void func_020ea034(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_0215ec84;
    temp_r4->unk_0c = func_0208d128(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_02146e2c + (arg0 * 4))));
    func_0207c91c(temp_r4->unk_00);
    func_0207cde8(temp_r4->unk_00, temp_r4->unk_0c);
    func_0207cd48(temp_r4->unk_00, &func_020ea298);
    func_0207cc94(temp_r4->unk_00, &func_020ea260);
    func_0207cc80(temp_r4->unk_00);
    func_0207cc6c(temp_r4->unk_00);
}
