/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov019_0215ab74(void *arg0, void *arg1) {
    s32 a;
    s32 b;
    s32 c;

    if (arg0 == NULL) {
        return;
    }
    c                         = M2C_FIELD(arg0, s32 *, 0xA4);
    b                         = M2C_FIELD(arg0, s32 *, 0x98);
    a                         = M2C_FIELD(arg0, s32 *, 0x8C);
    M2C_FIELD(arg1, s32 *, 0) = a;
    M2C_FIELD(arg1, s32 *, 4) = b;
    M2C_FIELD(arg1, s32 *, 8) = c;
}
