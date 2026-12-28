/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

s32 func_020d7a30(M2C_UNK *, M2C_UNK *);            /* extern */
extern M2C_UNK func_020d6144;

s32 func_020d65f8(void) {
    M2C_UNK sp0;

    if (((Obj *) data_0215cae0)->unk_20 == 1) {
        ((Obj *) data_0215cae0)->unk_20 = 4;
        if (func_020d7a30(&func_020d6144, &sp0) == 0) {
            return 0;
        }
        ((Obj *) data_0215cae0)->unk_24 = 0;
        return 1;
    }
    return 0;
}
