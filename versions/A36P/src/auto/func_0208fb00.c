/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

void *func_020038b8();                              /* extern */
M2C_UNK func_02078164(s32, M2C_UNK, M2C_UNK);       /* extern */
void *func_0208f1dc(M2C_UNK, s32, M2C_UNK);         /* extern */
M2C_UNK func_0208fb74();                            /* extern */

void *func_0208fb00(M2C_UNK arg0, s32 arg1, s32 arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020038b8();
    if (temp_r0 != NULL) {
        func_0208fb74();
        if (arg2 == 0) {
            temp_r0->unk_1c = NULL;
        } else {
            temp_r0->unk_1c = func_0208f1dc(arg0, arg2, 0);
            func_02078164(M2C_FIELD(temp_r0->unk_1c, s32 *, 8), 0, 0x1F0000);
            func_02078164(M2C_FIELD(temp_r0->unk_1c, s32 *, 8), 0, 0x3F000000);
        }
    }
    return temp_r0;
}
