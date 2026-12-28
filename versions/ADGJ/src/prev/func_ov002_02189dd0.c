/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0203eb18(void *);                          /* extern */
M2C_UNK func_02047c30(void *, s32);                 /* extern */

void func_ov002_02189dd0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xFA) == 0x20) {
        M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x435);
}
