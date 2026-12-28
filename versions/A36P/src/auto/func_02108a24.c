/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_020fddc0(M2C_UNK);                     /* extern */
M2C_UNK func_0210a854(M2C_UNK);                     /* extern */

void func_02108a24(void) {
    if (((Obj *) data_0215be48)->unk_a8 != 7) {
        return;
    }
    func_020fddc0(0x28);
    func_0210a854(1);
}
