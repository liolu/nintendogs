/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020d6f80(void);

s32 func_ov007_0215d968(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_ov007_02160d60)->unk_28;
    if (temp_r0 == 2) {
        if (func_020d6f80() == 0) {
            goto ret0;
        }
        return 1;
    }
    if (temp_r0 == 3) {
        return 1;
    }
ret0:
    return 0;
}
