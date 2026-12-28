/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Obj;

M2C_UNK func_0210ee94(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020c52dc(Obj *arg0, M2C_UNK arg1) {
    func_0210ee94(arg0, arg1, 3);
    arg0->unk_b4 = (s32) (arg0->unk_b4 + 0x52);
}
