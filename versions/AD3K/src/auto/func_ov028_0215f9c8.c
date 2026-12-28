/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

s32 func_ov028_0215f9c8(void) {
    if ((((Obj *) data_ov028_02160e14)->unk_108 == 1) && (((Obj *) data_ov028_02160e14)->unk_10c == 1)) {
        return 1;
    }
    return 0;
}
