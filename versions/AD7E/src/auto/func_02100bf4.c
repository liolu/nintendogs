/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

M2C_UNK func_0209b264(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0209d0c8(u16, s32);                        /* extern */
extern M2C_UNK func_02100db0;
extern M2C_UNK func_02100dbc;
extern M2C_UNK func_02100dd0;
extern M2C_UNK func_02100e34;

void func_02100bf4(Obj *arg0) {
    func_0209b264(arg0, arg0->unk_f8, 0, 0, func_0209d0c8(arg0->unk_a0, arg0->unk_f8), &func_02100e34, &func_02100dd0, 0,
                  &func_02100dbc, &func_02100db0);
}
