/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Obj;

M2C_UNK func_02076f14(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0210f514(Obj *arg0, M2C_UNK arg1) {
    func_02076f14(arg0, arg1, 3);
    arg0->unk_b4 = (s32) (arg0->unk_b4 + 0x52);
}
