/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_020a5240(M2C_UNK);                     /* extern */
M2C_UNK func_020b1108(M2C_UNK);                     /* extern */

void func_020af304(void) {
    if (((Obj *) data_02153740)->unk_a8 != 7) {
        return;
    }
    func_020a5240(0x28);
    func_020b1108(1);
}
