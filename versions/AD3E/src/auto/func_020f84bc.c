/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d9c];
    s32 unk_1d9c;
} Obj;

M2C_UNK func_020eea98(M2C_UNK);                     /* extern */

void func_020f84bc(void) {
    func_020eea98(0x18);
    ((Obj *) data_02159eb4)->unk_1d9c = 0;
}
