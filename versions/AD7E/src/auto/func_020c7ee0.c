/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_02091e6c();                                /* extern */
s32 func_020bb25c(M2C_UNK, s16);                    /* extern */

void func_020c7ee0(s16 arg0) {
    s32 temp_r0;

    temp_r0 = func_02091e6c();
    if (((temp_r0 == 2) || (temp_r0 == 7) || (temp_r0 == 0xF)) && (func_020bb25c(0, arg0) > 0)) {
        ((Obj *) data_0215b894)->unk_7e = arg0;
    }
    ((Obj *) data_0215b894)->unk_7c = -1;
}
