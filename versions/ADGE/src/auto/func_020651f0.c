/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

extern M2C_UNK data_0214ec20;

s32 func_020651f0(void) {
    if (!(((Obj *) &data_0214ec20)->unk_34 & 4)) {
        return 1;
    }
    return 0;
}
