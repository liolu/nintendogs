/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d6c];
    s16 unk_1d6c;
} Obj;

M2C_UNK func_020d7880(M2C_UNK);                     /* extern */
extern void *data_02159e70;

void func_020e16a0(s16 arg0) {
    func_020d7880(0x14);
    ((Obj *) data_02159e70)->unk_1d6c = arg0;
}
