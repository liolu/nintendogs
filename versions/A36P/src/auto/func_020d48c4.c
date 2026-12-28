/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x70];
    s16 unk_70;
} Obj;

s32 func_020d5fe4();                                /* extern */
M2C_UNK func_020d6664(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK func_020d4610;

void func_020d48c4(void) {
    M2C_UNK sp0;

    if (func_020d5fe4() == 0) {
        return;
    }
    ((Obj *) data_021594d0)->unk_70 = 0x384;
    func_020d6664(&func_020d4610, &sp0);
}
