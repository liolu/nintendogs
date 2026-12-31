/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xbc0];
    s32 unk_0bc0;
    u8 pad_1bc4[0x1d8];
    s32 unk_1d9c;
} Obj;

M2C_UNK func_020db26c(M2C_UNK);                     /* extern */

void func_020e4714(void) {
    func_020db26c(0x18);
    ((Obj *) data_02154940)->unk_0bc0 = 0;
}
