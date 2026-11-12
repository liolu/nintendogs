/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201408c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202f938(void *);                      /* extern */
s32 func_0203527c(void *);                          /* extern */
M2C_UNK func_020d1430(s32);                         /* extern */
s32 func_020d2a74();                                /* extern */

void func_ov004_02161790(void *arg0) {
    M2C_UNK var_r1;

    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A0) - M2C_FIELD(arg0, s32 *, 0x484));
    M2C_FIELD(arg0, s32 *, 0x3F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3F0) - M2C_FIELD(arg0, s32 *, 0x484));
    M2C_FIELD(arg0, s32 *, 0x3FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FC) - M2C_FIELD(arg0, s32 *, 0x484));
    M2C_FIELD(arg0, s32 *, 0x488) = (s32) (M2C_FIELD(arg0, s32 *, 0x488) + 1);
    if (func_020d2a74() != 0) {
        func_020d1430(M2C_FIELD(arg0, s32 *, 0x484));
    }
    if (func_0203527c(arg0) == 0) {
        var_r1 = 0;
    } else {
        func_0202f938(arg0);
        var_r1 = 1;
    }
    func_0201408c(arg0, var_r1);
}
