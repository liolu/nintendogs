/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020c07ec(void);
extern void *data_ov007_0215e7e0;

s32 func_ov007_0215badc(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_ov007_0215e7e0)->unk_28;
    if (temp_r0 == 2) {
        if (func_020c07ec() == 0) {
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
