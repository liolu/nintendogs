/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

void *func_02003928();                              /* extern */
M2C_UNK func_02078854(s32, M2C_UNK, M2C_UNK);       /* extern */
void *func_020b5cc4(M2C_UNK, s32, M2C_UNK);         /* extern */
M2C_UNK func_020b665c();                            /* extern */

void *func_020b65e8(M2C_UNK arg0, s32 arg1, s32 arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02003928();
    if (temp_r0 != NULL) {
        func_020b665c();
        if (arg2 == 0) {
            temp_r0->unk_1c = NULL;
        } else {
            temp_r0->unk_1c = func_020b5cc4(arg0, arg2, 0);
            func_02078854(M2C_FIELD(temp_r0->unk_1c, s32 *, 8), 0, 0x1F0000);
            func_02078854(M2C_FIELD(temp_r0->unk_1c, s32 *, 8), 0, 0x3F000000);
        }
    }
    return temp_r0;
}
