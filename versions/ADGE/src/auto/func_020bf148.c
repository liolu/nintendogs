/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

s32 func_020c04f0(M2C_UNK *, M2C_UNK *);            /* extern */
extern void *data_02155660;
extern M2C_UNK func_020bec94;

s32 func_020bf148(void) {
    M2C_UNK sp0;

    if (((Obj *) data_02155660)->unk_20 == 1) {
        ((Obj *) data_02155660)->unk_20 = 4;
        if (func_020c04f0(&func_020bec94, &sp0) == 0) {
            return 0;
        }
        ((Obj *) data_02155660)->unk_24 = 0;
        return 1;
    }
    return 0;
}
