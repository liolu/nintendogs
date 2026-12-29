/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x2];
    s32 unk_0c;
    s32 unk_10;
} Obj;

void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02087054(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02109f50(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Obj *temp_r0;

    temp_r0         = (Obj *) func_02003844(arg0, 0x14);
    temp_r0->unk_00 = 0;
    temp_r0->unk_02 = 0;
    temp_r0->unk_04 = 0;
    temp_r0->unk_06 = 0;
    temp_r0->unk_08 = 0;
    temp_r0->unk_0c = 0;
    temp_r0->unk_10 = 0;
    func_02087054(arg0, arg1, arg2);
    data_02156a20 = temp_r0;
}
