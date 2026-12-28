/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020d66e0();                                /* extern */

void func_ov007_0215d7f8(void) {
    if (func_020d66e0() != 0) {
        ((Obj *) data_ov007_02160d80)->unk_28 = 0;
    }
}
