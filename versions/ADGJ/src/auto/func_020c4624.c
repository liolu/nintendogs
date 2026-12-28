/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Obj;

u16 func_020c4bac();                                /* extern */

s32 func_020c4624(Obj *arg0) {
    u16 temp_r0;

    temp_r0 = func_020c4bac();
    if (temp_r0 != arg0->unk_12) {
        arg0->unk_12 = temp_r0;
        return 1;
    }
    return 0;
}
