/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x70];
    s16 unk_70;
} Obj;

s32 func_020d62e0();                                /* extern */
M2C_UNK func_020d6960(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020d490c;

void func_020d4bc0(void) {
    M2C_UNK sp0;

    if (func_020d62e0() == 0) {
        return;
    }
    ((Obj *) data_02159bb8)->unk_70 = 0x384;
    func_020d6960(&func_020d490c, &sp0);
}
