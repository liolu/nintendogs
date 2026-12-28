/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02144bd0;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_020810c0(s32);                         /* extern */
M2C_UNK func_02081410(s32);                         /* extern */
M2C_UNK func_02081424(s32);                         /* extern */
M2C_UNK func_02081438(s32, M2C_UNK *);              /* extern */
M2C_UNK func_020814ec(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0208158c(s32, s32);                    /* extern */
s32 func_0208c87c(s32, s32);                        /* extern */
extern M2C_UNK func_020e91b8;
extern M2C_UNK func_020e91f0;

void func_020e8f8c(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_0215be34;
    temp_r4->unk_0c = func_0208c87c(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_02144bd0 + (arg0 * 4))));
    func_020810c0(temp_r4->unk_00);
    func_0208158c(temp_r4->unk_00, temp_r4->unk_0c);
    func_020814ec(temp_r4->unk_00, &func_020e91f0);
    func_02081438(temp_r4->unk_00, &func_020e91b8);
    func_02081424(temp_r4->unk_00);
    func_02081410(temp_r4->unk_00);
}
