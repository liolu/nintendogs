/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d6c];
    s16 unk_1d6c;
} Obj;

M2C_UNK func_020eea98(M2C_UNK);                     /* extern */

void func_020f88b8(s16 arg0) {
    func_020eea98(0x14);
    ((Obj *) data_02159eb4)->unk_1d6c = arg0;
}
