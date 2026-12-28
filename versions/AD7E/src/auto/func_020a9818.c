/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x70];
    s16 unk_70;
} Obj;

s32 func_020aaf38();                                /* extern */
M2C_UNK func_020ab5b8(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020a9564;

void func_020a9818(void) {
    M2C_UNK sp0;

    if (func_020aaf38() == 0) {
        return;
    }
    ((Obj *) data_02157828)->unk_70 = 0x384;
    func_020ab5b8(&func_020a9564, &sp0);
}
