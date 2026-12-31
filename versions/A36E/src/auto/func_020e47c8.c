/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xba8];
    s32 unk_0ba8;
    u8 pad_bac[0x14];
    s32 unk_0bc0;
    u8 pad_1bc4[0x210];
    s32 unk_1dd4;
} Obj;

M2C_UNK func_020db26c(M2C_UNK);                     /* extern */

void func_020e47c8(s32 arg0) {
    func_020db26c(0x17);
    ((Obj *) data_02154940)->unk_0ba8 = arg0;
    ((Obj *) data_02154940)->unk_0bc0 = 0;
}
