/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_020db26c(M2C_UNK);                     /* extern */

void func_020e57b4(void) {
    if (((Obj *) data_02154940)->unk_a8 != 1) {
        return;
    }
    func_020db26c(0x23);
}
