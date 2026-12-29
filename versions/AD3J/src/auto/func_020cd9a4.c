/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_0206c628();                                /* extern */
s32 func_02103b60(M2C_UNK, s16);                    /* extern */

void func_020cd9a4(s16 arg0) {
    s32 temp_r0;

    temp_r0 = func_0206c628();
    if (((temp_r0 == 2) || (temp_r0 == 7) || (temp_r0 == 0xF)) && (func_02103b60(0, arg0) > 0)) {
        ((Obj *) data_021554c8)->unk_7e = arg0;
    }
    ((Obj *) data_021554c8)->unk_7c = -1;
}
