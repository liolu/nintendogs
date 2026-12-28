/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1da8];
    s32 unk_1da4;
} Obj;

M2C_UNK func_020fe088(M2C_UNK);                     /* extern */

void func_02107f74(s32 arg0) {
    func_020fe088(0x19);
    ((Obj *) data_0215bd78)->unk_1da4 = arg0;
}
