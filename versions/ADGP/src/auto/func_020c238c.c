/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_01ffdb08();                                /* extern */
s32 func_02034208();                                /* extern */
M2C_UNK func_020c60e8(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020c636c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c81d0(u16, s32);                        /* extern */
M2C_UNK func_020d9090(M2C_UNK);                     /* extern */
extern M2C_UNK func_020c2bb8;
extern M2C_UNK func_020c2c90;
extern M2C_UNK func_020c2d20;
extern M2C_UNK func_020c2dd0;

void func_020c238c(void *arg0) {
    func_020d9090(-1);
    if ((func_01ffdb08() != 0) && (func_02034208() != 0)) {
        func_020c60e8(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                      func_020c81d0(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020c2dd0, 0,
                      &func_020c2d20, &func_020c2c90, &func_020c2bb8);
        return;
    }
    func_020c636c(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                  func_020c81d0(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020c2dd0, 0, &func_020c2d20,
                  &func_020c2c90, &func_020c2bb8);
}
