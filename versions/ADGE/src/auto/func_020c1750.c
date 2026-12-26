/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
} Obj;

extern void *data_02156ec0;

s32 func_020c1750(void) {
    if ((((Obj *) data_02156ec0)->unk_10c == 1) && (((Obj *) data_02156ec0)->unk_110 == 1)) {
        return 1;
    }
    return 0;
}
