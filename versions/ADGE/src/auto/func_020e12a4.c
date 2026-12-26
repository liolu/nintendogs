/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d9c];
    s32 unk_1d9c;
} Obj;

M2C_UNK func_020d7880(M2C_UNK);                     /* extern */
extern void *data_02159e70;

void func_020e12a4(void) {
    func_020d7880(0x18);
    ((Obj *) data_02159e70)->unk_1d9c = 0;
}
