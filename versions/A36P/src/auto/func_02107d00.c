/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d84];
    s32 unk_1d84;
    u8 unk_1d88[0xc];
    s32 unk_1d94;
    u8 unk_1d98[0x4];
    s32 unk_1d9c;
} Obj;

M2C_UNK func_020fddc0(M2C_UNK);                     /* extern */

void func_02107d00(void) {
    func_020fddc0(0x17);
    ((Obj *) data_0215be48)->unk_1d84 = 1;
    ((Obj *) data_0215be48)->unk_1d9c = 0;
    ((Obj *) data_0215be48)->unk_1d94 = 1;
}
