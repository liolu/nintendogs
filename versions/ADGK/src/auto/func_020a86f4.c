/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

void *func_020869ec(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0209c0b4(M2C_UNK);                     /* extern */
M2C_UNK func_0209c2fc(u16);                         /* extern */
s32 func_0209622c();                                /* extern */
M2C_UNK func_020a8770(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_020a86f4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_020869ec(arg0, 0x2C);
    func_020a8770(temp_r0, arg1, arg2);
    if ((*data_0215ca3c == 0xD) && (func_0209622c() == 0)) {
        func_0209c0b4(0);
    } else {
        func_0209c2fc(temp_r0->unk_06);
    }
    data_0215ca38 = temp_r0;
    return temp_r0;
}
