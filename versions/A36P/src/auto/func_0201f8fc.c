/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02023654(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02025548(void *);                      /* extern */
M2C_UNK func_02026c24();                            /* extern */

void func_0201f8fc(Obj *arg0) {
    arg0->unk_152 = 0x19D;
    func_02026c24(arg0);
    func_02025548(arg0);
    func_02023654(arg0, 0x2B, 2);
}
