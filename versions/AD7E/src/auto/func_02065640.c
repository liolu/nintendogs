/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x114];
    s32 unk_34;
} Obj;

s32 func_02065640(void) {
    if (!(((Obj *) &data_02150bc0)->unk_34 & 4)) {
        return 1;
    }
    return 0;
}
