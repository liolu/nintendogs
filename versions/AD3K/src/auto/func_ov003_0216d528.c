/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_0201e724(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_02020674(void *);
M2C_UNK func_020215c4(void *);
M2C_UNK func_02028bf4(void *, M2C_UNK);

void func_ov003_0216d528(Obj *arg0) {
    arg0->unk_152 = 0x1D2;
    func_020215c4(arg0);
    func_02020674(arg0);
    func_0201e724(arg0, 0x10, 3);
    func_02028bf4(arg0, 8);
}
