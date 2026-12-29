/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_020dfc14(M2C_UNK);                     /* extern */

void func_020e9d2c(void) {
    if (((Obj *) data_021554e8)->unk_a8 != 1) {
        return;
    }
    func_020dfc14(0x23);
}
