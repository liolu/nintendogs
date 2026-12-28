/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_020bdfd0();                                /* extern */
s32 func_020955bc(M2C_UNK, s16);                    /* extern */

void func_020abea8(s16 arg0) {
    s32 temp_r0;

    temp_r0 = func_020bdfd0();
    if (((temp_r0 == 2) || (temp_r0 == 7) || (temp_r0 == 0xF)) && (func_020955bc(0, arg0) > 0)) {
        ((Obj *) data_0215ca54)->unk_7e = arg0;
    }
    ((Obj *) data_0215ca54)->unk_7c = -1;
}
