/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1dd4];
    s32 unk_1dd4;
} Obj;

M2C_UNK func_020d7880(M2C_UNK);                     /* extern */
extern void *data_02159e70;

void func_020e120c(s32 arg0) {
    func_020d7880(0x20);
    ((Obj *) data_02159e70)->unk_1dd4 = arg0;
}
