/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02023644(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02025594(void *);
M2C_UNK func_020264e4(void *);
M2C_UNK func_0202d724(void *, M2C_UNK);

void func_ov003_021665d0(Obj *arg0) {
    arg0->unk_152 = 0x1D2;
    func_020264e4(arg0);
    func_02025594(arg0);
    func_02023644(arg0, 0x10, 3);
    func_0202d724(arg0, 8);
}
