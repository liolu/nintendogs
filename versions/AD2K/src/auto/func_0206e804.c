/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x2];
    u8 unk_08;
    u8 unk_09;
} Obj;

void *func_0206d1c8(s32);                           /* extern */
s32 func_0206e5a4(M2C_UNK, u8, u16, u8, void *, s32); /* extern */

s32 func_0206e804(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r0;

    temp_r0 = (Obj *) func_0206d1c8(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0206e5a4(arg0, temp_r0->unk_09, temp_r0->unk_04, temp_r0->unk_08, temp_r0, arg1);
}
