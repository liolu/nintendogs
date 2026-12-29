/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

void *func_02003844();                              /* extern */
M2C_UNK func_020a87a8(s32, M2C_UNK, M2C_UNK);       /* extern */
void *func_020fec9c(M2C_UNK, s32, M2C_UNK);         /* extern */
M2C_UNK func_020ff634();                            /* extern */

void *func_020ff5c0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02003844();
    if (temp_r0 != NULL) {
        func_020ff634();
        if (arg2 == 0) {
            temp_r0->unk_1c = NULL;
        } else {
            temp_r0->unk_1c = func_020fec9c(arg0, arg2, 0);
            func_020a87a8(M2C_FIELD(temp_r0->unk_1c, s32 *, 8), 0, 0x1F0000);
            func_020a87a8(M2C_FIELD(temp_r0->unk_1c, s32 *, 8), 0, 0x3F000000);
        }
    }
    return temp_r0;
}
