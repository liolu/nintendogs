/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    M2C_UNK **unk_214;
} Obj;

M2C_UNK **func_02003844(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_02107ca4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020deefc(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020de904;
extern M2C_UNK func_020dedb0;
extern M2C_UNK func_020deef0;

void func_020dde24(Obj *arg0, M2C_UNK arg1) {
    func_02107ca4(arg0, 0x1B);
    arg0->unk_1f4  = &func_020dedb0;
    arg0->unk_1f8  = &func_020de904;
    arg0->unk_1f0  = &func_020deef0;
    arg0->unk_214  = func_02003844(arg1, 4);
    *arg0->unk_214 = &data_02146078;
    func_020deefc(0x17, arg0);
}
