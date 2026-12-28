/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1dd4];
    s32 unk_1dd0;
} Obj;

M2C_UNK func_020fedfc(M2C_UNK);                     /* extern */

void func_02108d98(s32 arg0) {
    func_020fedfc(0x1F);
    ((Obj *) data_0215ec98)->unk_1dd0 = arg0;
}
