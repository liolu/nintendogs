/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

M2C_UNK func_020db26c(M2C_UNK);                     /* extern */

void func_020e4c40(void) {
    if (((Obj *) data_02154940)->unk_b8 == 5) {
        return;
    }
    func_020db26c(5);
}
