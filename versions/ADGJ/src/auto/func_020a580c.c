/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02152200;
extern s32 data_02152230;

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_020980ec(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0209830c(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020986c4(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_020a580c(void) {
    func_020980ec(&data_0215218c, &data_0215211c, &data_02152200);
    func_020986c4(&data_02152200, &data_02152200, ((Obj *) &data_021520d0)->unk_ec, ((Obj *) &data_021520d0)->unk_f0,
                  ((Obj *) &data_021520d0)->unk_f4);
    func_0209830c(&data_02152200, &data_02152230);
}
