/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_020bd214();                                /* extern */
s32 func_020946b4(M2C_UNK, s16);                    /* extern */

void func_020ab0d4(s16 arg0) {
    s32 temp_r0;

    temp_r0 = func_020bd214();
    if (((temp_r0 == 2) || (temp_r0 == 7) || (temp_r0 == 0xF)) && (func_020946b4(0, arg0) > 0)) {
        ((Obj *) data_02159b2c)->unk_7e = arg0;
    }
    ((Obj *) data_02159b2c)->unk_7c = -1;
}
