/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_02085bd8(void);

s32 func_ov026_02158184(void) {
    if ((((Obj *) data_ov026_02158a10)->unk_1c == 2) && (func_02085bd8() != 0)) {
        return 1;
    }
    return 0;
}
