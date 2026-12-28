/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_0212012c(void);

s32 func_ov006_02159488(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_ov006_0215bb60)->unk_28;
    if (temp_r0 == 2) {
        if (func_0212012c() == 0) {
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
