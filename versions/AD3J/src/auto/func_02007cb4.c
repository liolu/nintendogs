/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4e30];
    s16 unk_4e30;
} Obj;

M2C_UNK func_0200ecb4(M2C_UNK);                     /* extern */
M2C_UNK func_02069e84(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_02007cb4(void) {
    if (((Obj *) ((void *) data_0214a2bc))->unk_4e30 == 0) {
        return 0;
    }
    func_02069e84(((void *) data_0214a2bc), 0x39, 1);
    func_0200ecb4(0x7E);
    return 1;
}
