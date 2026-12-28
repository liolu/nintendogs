/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02153598;
extern s32 data_021535c8;

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_02067498(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020676b8(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02067a70(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_02074d2c(void) {
    func_02067498(&data_02153524, &data_021534b4, &data_02153598);
    func_02067a70(&data_02153598, &data_02153598, ((Obj *) &data_02153468)->unk_ec, ((Obj *) &data_02153468)->unk_f0,
                  ((Obj *) &data_02153468)->unk_f4);
    func_020676b8(&data_02153598, &data_021535c8);
}
