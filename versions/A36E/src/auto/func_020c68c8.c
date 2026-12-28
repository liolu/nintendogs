/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0213f434;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_02080a00(s32);                         /* extern */
M2C_UNK func_02080d50(s32);                         /* extern */
M2C_UNK func_02080d64(s32);                         /* extern */
M2C_UNK func_02080d78(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02080e2c(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02080ecc(s32, s32);                    /* extern */
s32 func_0208a1a8(s32, s32);                        /* extern */
extern M2C_UNK func_020c6af4;
extern M2C_UNK func_020c6b2c;

void func_020c68c8(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_0215492c;
    temp_r4->unk_0c = func_0208a1a8(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_0213f434 + (arg0 * 4))));
    func_02080a00(temp_r4->unk_00);
    func_02080ecc(temp_r4->unk_00, temp_r4->unk_0c);
    func_02080e2c(temp_r4->unk_00, &func_020c6b2c);
    func_02080d78(temp_r4->unk_00, &func_020c6af4);
    func_02080d64(temp_r4->unk_00);
    func_02080d50(temp_r4->unk_00);
}
