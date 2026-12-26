/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02149c58;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_02081130(s32);                         /* extern */
M2C_UNK func_02081480(s32);                         /* extern */
M2C_UNK func_02081494(s32);                         /* extern */
M2C_UNK func_020814a8(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0208155c(s32, M2C_UNK *);              /* extern */
M2C_UNK func_020815fc(s32, s32);                    /* extern */
s32 func_020c79a0(s32, s32);                        /* extern */
extern M2C_UNK func_020faebc;
extern M2C_UNK func_020faef4;

void func_020fac90(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_0215a02c;
    temp_r4->unk_0c = func_020c79a0(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_02149c58 + (arg0 * 4))));
    func_02081130(temp_r4->unk_00);
    func_020815fc(temp_r4->unk_00, temp_r4->unk_0c);
    func_0208155c(temp_r4->unk_00, &func_020faef4);
    func_020814a8(temp_r4->unk_00, &func_020faebc);
    func_02081494(temp_r4->unk_00);
    func_02081480(temp_r4->unk_00);
}
