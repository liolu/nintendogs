/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

M2C_UNK func_020d7880(M2C_UNK);                     /* extern */
extern void *data_02159e70;

void func_020e2384(void) {
    if (((Obj *) data_02159e70)->unk_a8 != 2) {
        return;
    }
    func_020d7880(0x24);
}
