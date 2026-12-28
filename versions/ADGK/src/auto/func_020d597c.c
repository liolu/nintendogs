/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x70];
    s16 unk_70;
} Obj;

s32 func_020d709c();                                /* extern */
M2C_UNK func_020d771c(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020d56c8;

void func_020d597c(void) {
    M2C_UNK sp0;

    if (func_020d709c() == 0) {
        return;
    }
    ((Obj *) data_0215cae0)->unk_70 = 0x384;
    func_020d771c(&func_020d56c8, &sp0);
}
