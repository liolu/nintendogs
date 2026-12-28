/* compiler: 1.2/base */
/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbf8];
    s32 unk_1dd4;
} Obj;

M2C_UNK func_020db26c(M2C_UNK);                     /* extern */

void func_020e4684(s32 arg0) {
    func_020db26c(0x20);
    ((Obj *) data_02154940)->unk_1dd4 = arg0;
}
