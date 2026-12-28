/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 *unk_04;
} Obj;

s32 func_02063ca0();                                /* extern */
M2C_UNK func_0207fa08(u16 *, M2C_UNK);              /* extern */

s32 func_02063c44(void) {
    s32 temp_r0;

    temp_r0 = func_02063ca0();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0207fa08(((Obj *) data_0214be54)->unk_04, 2);
    if ((u32) * ((Obj *) data_0214be54)->unk_04 <= 1U) {
        return 3;
    }
    return 0;
}
