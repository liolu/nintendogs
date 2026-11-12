/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_01ffdb08();                                /* extern */
s32 func_02033e08();                                /* extern */
M2C_UNK func_0210d2ec(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0210d570(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210f3d4(u16, s32);                        /* extern */
M2C_UNK func_0211fbe8(M2C_UNK);                     /* extern */
extern M2C_UNK func_02109dbc;
extern M2C_UNK func_02109e94;
extern M2C_UNK func_02109f24;
extern M2C_UNK func_02109fd4;

void func_02109590(void *arg0) {
    func_0211fbe8(-1);
    if ((func_01ffdb08() != 0) && (func_02033e08() != 0)) {
        func_0210d2ec(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                      func_0210f3d4(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_02109fd4, 0,
                      &func_02109f24, &func_02109e94, &func_02109dbc);
        return;
    }
    func_0210d570(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                  func_0210f3d4(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_02109fd4, 0, &func_02109f24,
                  &func_02109e94, &func_02109dbc);
}
