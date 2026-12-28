/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

s32 func_02066644(void) {
    if (!(((Obj *) &data_0214e180)->unk_34 & 4)) {
        return 1;
    }
    return 0;
}
