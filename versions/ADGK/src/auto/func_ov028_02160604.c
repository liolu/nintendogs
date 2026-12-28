/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_020d7d3c(void);

s32 func_ov028_02160604(void) {
    if ((((Obj *) data_ov028_02160e90)->unk_1c == 2) && (func_020d7d3c() != 0)) {
        return 1;
    }
    return 0;
}
