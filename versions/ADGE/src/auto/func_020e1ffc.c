/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_020d7880(M2C_UNK);                     /* extern */
M2C_UNK func_020e3e2c(M2C_UNK);                     /* extern */
extern void *data_02159e70;

void func_020e1ffc(void) {
    if (((Obj *) data_02159e70)->unk_a8 != 7) {
        return;
    }
    func_020d7880(0x28);
    func_020e3e2c(1);
}
