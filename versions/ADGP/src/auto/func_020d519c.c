/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206519c(M2C_UNK *, M2C_UNK, M2C_UNK, u32, s32, s32, s32); /* extern */
void *func_020d6d20();                              /* extern */
extern void *data_02159334;
extern M2C_UNK func_020d3d1c;

void func_020d519c(M2C_UNK arg0, u32 arg1) {
    if (arg1 > (u32) M2C_FIELD(func_020d6d20(), u16 *, 0x4E)) {
        return;
    }
    if (M2C_FIELD(data_02159334, s32 *, 0x34) == 0) {
        return;
    }
    M2C_FIELD(data_02159334, s32 *, 0x34) = 0;
    if (func_0206519c(&func_020d3d1c, 0, arg0, arg1, 0xFFFF, 5, 2) != 2) {
        M2C_FIELD(data_02159334, s32 *, 0x34) = 1;
    }
}
