/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1da4];
    s32 unk_1da4;
} Obj;

M2C_UNK func_020d7880(M2C_UNK);                     /* extern */
extern void *data_02159e70;

void func_020e1278(s32 arg0) {
    func_020d7880(0x19);
    ((Obj *) data_02159e70)->unk_1da4 = arg0;
}
