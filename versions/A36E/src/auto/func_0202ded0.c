/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

s32 func_0202ded0(Obj *arg0) {
    if ((*data_021538c0 == 0x11) && (M2C_FIELD(arg0->unk_9e8, u8 *, 0x72) == 2)) {
        return 1;
    }
    return 0;
}
