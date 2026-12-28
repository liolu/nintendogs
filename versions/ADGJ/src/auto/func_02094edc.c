/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 *unk_04;
} Obj;

s32 func_02094f38();                                /* extern */
M2C_UNK func_020b0494(u16 *, M2C_UNK);              /* extern */

s32 func_02094edc(void) {
    s32 temp_r0;

    temp_r0 = func_02094f38();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b0494(((Obj *) data_0214f2c8)->unk_04, 2);
    if ((u32) * ((Obj *) data_0214f2c8)->unk_04 <= 1U) {
        return 3;
    }
    return 0;
}
