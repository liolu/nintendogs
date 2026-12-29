/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1da0];
    s32 unk_1d9c;
} Obj;

M2C_UNK func_020da86c(M2C_UNK);                     /* extern */

void func_020e4738(void) {
    func_020da86c(0x18);
    ((Obj *) data_0215b8b4)->unk_1d9c = 0;
}
