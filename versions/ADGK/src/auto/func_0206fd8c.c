/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02155798;
extern s32 data_021557c8;

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_020624f8(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02062718(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02062ad0(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_0206fd8c(void) {
    func_020624f8(&data_02155724, &data_021556b4, &data_02155798);
    func_02062ad0(&data_02155798, &data_02155798, ((Obj *) &data_02155668)->unk_ec, ((Obj *) &data_02155668)->unk_f0,
                  ((Obj *) &data_02155668)->unk_f4);
    func_02062718(&data_02155798, &data_021557c8);
}
