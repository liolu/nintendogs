/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0214a918;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_02081854(s32);                         /* extern */
M2C_UNK func_02081ba4(s32);                         /* extern */
M2C_UNK func_02081bb8(s32);                         /* extern */
M2C_UNK func_02081bcc(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02081c80(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02081d20(s32, s32);                    /* extern */
s32 func_020b3358(s32, s32);                        /* extern */
extern M2C_UNK func_020feb2c;
extern M2C_UNK func_020feb64;

void func_020fe900(s32 arg0) {
    Obj *temp_r4;

    temp_r4         = (Obj *) data_0215ba70;
    temp_r4->unk_0c = func_020b3358(temp_r4->unk_08, *((M2C_UNK *) ((s8 *) &data_0214a918 + (arg0 * 4))));
    func_02081854(temp_r4->unk_00);
    func_02081d20(temp_r4->unk_00, temp_r4->unk_0c);
    func_02081c80(temp_r4->unk_00, &func_020feb64);
    func_02081bcc(temp_r4->unk_00, &func_020feb2c);
    func_02081bb8(temp_r4->unk_00);
    func_02081ba4(temp_r4->unk_00);
}
