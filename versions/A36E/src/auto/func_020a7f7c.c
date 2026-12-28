/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_02104178();                                /* extern */
s32 func_02091b38(M2C_UNK, s16);                    /* extern */

void func_020a7f7c(s16 arg0) {
    s32 temp_r0;

    temp_r0 = func_02104178();
    if (((temp_r0 == 2) || (temp_r0 == 7) || (temp_r0 == 0xF)) && (func_02091b38(0, arg0) > 0)) {
        ((Obj *) data_021538d8)->unk_7e = arg0;
    }
    ((Obj *) data_021538d8)->unk_7c = -1;
}
