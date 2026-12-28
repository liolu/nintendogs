/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x4];
    s16 unk_158;
} Obj;

M2C_UNK func_0201e724(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02020618(void *);                      /* extern */
M2C_UNK func_02021cf4(void *);                      /* extern */
s16 func_02030234();                                /* extern */

void func_0201b13c(Obj *arg0) {
    arg0->unk_152 = 0x119;
    arg0->unk_158 = func_02030234(arg0);
    func_02021cf4(arg0);
    func_02020618(arg0);
    func_0201e724(arg0, 0x32, 1);
}
