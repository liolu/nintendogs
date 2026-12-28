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

void *func_020275b0();                              /* extern */
s32 func_02027778(M2C_UNK);                         /* extern */
s32 func_02044adc(s32, s16);                        /* extern */

s32 func_020a33a4(M2C_UNK arg0, s16 arg1) {
    Obj *temp_r4;

    temp_r4         = (Obj *) func_020275b0();
    data_02159a08   = func_02044adc(func_02027778(arg0), arg1);
    temp_r4->unk_80 = arg1;
    temp_r4->unk_84 = 0;
    temp_r4->unk_8a = 0x10;
    return 1;
}
