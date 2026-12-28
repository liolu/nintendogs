/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1da0];
    s32 unk_1d9c;
} Obj;

M2C_UNK func_020fedfc(M2C_UNK);                     /* extern */

void func_021089f4(void) {
    func_020fedfc(0x18);
    ((Obj *) data_0215ec98)->unk_1d9c = 0;
}
