/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02146b60;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_020bf8cc(s32);                         /* extern */
M2C_UNK func_020bfc1c(s32);                         /* extern */
M2C_UNK func_020bfc30(s32);                         /* extern */
M2C_UNK func_020bfc44(s32, M2C_UNK *);              /* extern */
M2C_UNK func_020bfcf8(s32, M2C_UNK *);              /* extern */
M2C_UNK func_020bfd98(s32, s32);                    /* extern */
s32 func_020fc550(s32, s32);                        /* extern */
extern M2C_UNK func_02110d24;
extern M2C_UNK func_02110d5c;

void func_02110af8(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_02156a44;
    temp_r4->unk_0c = func_020fc550(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_02146b60 + (arg0 * 4))));
    func_020bf8cc(temp_r4->unk_00);
    func_020bfd98(temp_r4->unk_00, temp_r4->unk_0c);
    func_020bfcf8(temp_r4->unk_00, &func_02110d5c);
    func_020bfc44(temp_r4->unk_00, &func_02110d24);
    func_020bfc30(temp_r4->unk_00);
    func_020bfc1c(temp_r4->unk_00);
}
