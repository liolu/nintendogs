/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

s32 func_02065204(M2C_UNK *, M2C_UNK, M2C_UNK, u32, s32, s32, s32); /* extern */
void *func_020d6fc8();                              /* extern */
extern M2C_UNK func_020d3fac;

void func_020d54cc(M2C_UNK arg0, u32 arg1) {
    if (arg1 > (u32) M2C_FIELD(func_020d6fc8(), u16 *, 0x34)) {
        return;
    }
    if (((Obj *) data_02159bb8)->unk_34 == 0) {
        return;
    }
    ((Obj *) data_02159bb8)->unk_34 = 0;
    if (func_02065204(&func_020d3fac, 0, arg0, arg1, 0xFFFF, 5, 2) != 2) {
        ((Obj *) data_02159bb8)->unk_34 = 1;
    }
}
