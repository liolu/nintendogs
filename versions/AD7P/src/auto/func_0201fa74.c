/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_020236c4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020255b8(void *);                      /* extern */
M2C_UNK func_02026c94();                            /* extern */

void func_0201fa74(Obj *arg0) {
    arg0->unk_152 = 0x198;
    func_02026c94(arg0);
    func_020255b8(arg0);
    func_020236c4(arg0, 0x2A, 1);
}
