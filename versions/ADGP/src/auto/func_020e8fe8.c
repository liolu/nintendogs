/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02144afc;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_02081634(s32);                         /* extern */
M2C_UNK func_02081984(s32);                         /* extern */
M2C_UNK func_02081998(s32);                         /* extern */
M2C_UNK func_020819ac(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02081a60(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02081b00(s32, s32);                    /* extern */
s32 func_0208c634(s32, s32);                        /* extern */
extern M2C_UNK func_020e9214;
extern M2C_UNK func_020e924c;

void func_020e8fe8(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_0215bc94;
    temp_r4->unk_0c = func_0208c634(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_02144afc + (arg0 * 4))));
    func_02081634(temp_r4->unk_00);
    func_02081b00(temp_r4->unk_00, temp_r4->unk_0c);
    func_02081a60(temp_r4->unk_00, &func_020e924c);
    func_020819ac(temp_r4->unk_00, &func_020e9214);
    func_02081998(temp_r4->unk_00);
    func_02081984(temp_r4->unk_00);
}
