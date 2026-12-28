/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 **unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
} Obj;

M2C_UNK func_02082620(void *, s32, M2C_UNK);        /* extern */
void *func_02085a94(void *);                        /* extern */
M2C_UNK func_02085ad8(void *, void *);              /* extern */

void *func_0208122c(Obj *arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;
    Unk1 *var_r4;

    var_r4 = (Unk1 *) NULL;
    if (arg0->unk_0c != 0) {
        temp_r0 = func_02085a94((u8 *) arg0 + 0xC);
        var_r4  = (Unk1 *) temp_r0;
        func_02082620(temp_r0, arg0->unk_1c + (arg1 << 5), arg2);
        func_02085ad8((u8 *) arg0 + 4, var_r4);
        if (((u32) (**var_r4->unk_18 << 0x11) >> 0x1F) != 0) {
            var_r4 = (Unk1 *) NULL;
        }
    }
    return var_r4;
}
