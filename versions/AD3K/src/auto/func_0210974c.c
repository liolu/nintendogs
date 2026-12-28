/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_020fedfc(M2C_UNK);                     /* extern */
M2C_UNK func_0210b57c(M2C_UNK);                     /* extern */

void func_0210974c(void) {
    if (((Obj *) data_0215ec98)->unk_a8 != 7) {
        return;
    }
    func_020fedfc(0x28);
    func_0210b57c(1);
}
