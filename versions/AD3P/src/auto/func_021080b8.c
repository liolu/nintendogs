/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1dd0];
    s32 unk_1dd0;
} Obj;

M2C_UNK func_020fde08(M2C_UNK);                     /* extern */

void func_021080b8(s32 arg0) {
    func_020fde08(0x1F);
    ((Obj *) data_0215bca8)->unk_1dd0 = arg0;
}
