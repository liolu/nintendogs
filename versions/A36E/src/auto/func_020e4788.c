/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xba8];
    s32 unk_0ba8;
    s32 unk_0bac;
    u8 pad_1bb0[0x10];
    s32 unk_0bc0;
    u8 pad_1bc4[0x1c0];
    s32 unk_1d84;
    s32 unk_1d88;
    u8 pad_1d8c[0x10];
    s32 unk_1d9c;
} Obj;

M2C_UNK func_020db26c(M2C_UNK);                     /* extern */

void func_020e4788(s32 arg0) {
    func_020db26c(0x17);
    ((Obj *) data_02154940)->unk_0ba8 = 2;
    ((Obj *) data_02154940)->unk_0bc0 = 0;
    ((Obj *) data_02154940)->unk_0bac = arg0;
}
