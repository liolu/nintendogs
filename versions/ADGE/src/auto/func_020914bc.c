/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    u8 unk_82[0x2];
    s32 unk_84;
    u8 unk_88[0x2];
    s16 unk_8a;
} Obj;

void *func_02027530();                              /* extern */
s32 func_020276f8(M2C_UNK);                         /* extern */
s32 func_0204474c(s32, s16);                        /* extern */
extern s32 data_021544d8;

s32 func_020914bc(M2C_UNK arg0, s16 arg1) {
    Obj *temp_r4;

    temp_r4                         = (Obj *) func_02027530();
    data_021544d8                   = func_0204474c(func_020276f8(arg0), arg1);
    temp_r4->unk_80 = arg1;
    temp_r4->unk_84 = 0;
    temp_r4->unk_8a = 0x10;
    return 1;
}
