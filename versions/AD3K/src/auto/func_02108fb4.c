/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

M2C_UNK func_020fedfc(M2C_UNK);                     /* extern */

void func_02108fb4(void) {
    if (((Obj *) data_0215ec98)->unk_b8 == 3) {
        return;
    }
    func_020fedfc(3);
}
