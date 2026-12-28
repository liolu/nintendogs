/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x1d70];
    s16 unk_1d6c;
} Obj;

M2C_UNK func_020da86c(M2C_UNK);                     /* extern */

void func_020e4b34(s16 arg0) {
    func_020da86c(0x14);
    ((Obj *) data_0215b8b4)->unk_1d6c = arg0;
}
