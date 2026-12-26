/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

extern u16 *data_0215a04c;

s32 func_0202dfb0(Obj *arg0) {
    if ((*data_0215a04c == 0x11) && (M2C_FIELD(arg0->unk_9e8, u8 *, 0x72) == 2)) {
        return 1;
    }
    return 0;
}
