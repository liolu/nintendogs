/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    u8 unk_82[0x2];
    s32 unk_84;
    u8 unk_88[0x2];
    s16 unk_8a;
} Obj;

void *func_02022610();                              /* extern */
s32 func_020227d8(M2C_UNK);                         /* extern */
s32 func_0203fb3c(s32, s16);                        /* extern */

s32 func_020a4178(M2C_UNK arg0, s16 arg1) {
    Obj *temp_r4;

    temp_r4         = (Obj *) func_02022610();
    data_0215c930   = func_0203fb3c(func_020227d8(arg0), arg1);
    temp_r4->unk_80 = arg1;
    temp_r4->unk_84 = 0;
    temp_r4->unk_8a = 0x10;
    return 1;
}
