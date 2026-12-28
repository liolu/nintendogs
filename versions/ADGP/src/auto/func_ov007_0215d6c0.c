/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020d6a68();                                /* extern */

void func_ov007_0215d6c0(void) {
    if (func_020d6a68() != 0) {
        ((Obj *) data_ov007_02160be0)->unk_28 = 1;
    }
}
