#include "m2c.h"
M2C_UNK func_0206d868(M2C_UNK);                          /* extern */
M2C_UNK func_0207f49c(M2C_UNK, M2C_UNK (*)(s32), s32);  /* extern */
u32 func_0208120c(void);                                /* extern */
M2C_UNK func_02081220(u32);                             /* extern */
M2C_UNK func_01ffda94(M2C_UNK, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_0206d868(M2C_UNK);
M2C_UNK func_0207f49c(M2C_UNK, M2C_UNK (*)(s32), s32);
u32 func_0208120c(void);
M2C_UNK func_02081220(u32);
M2C_UNK func_01ffda94(M2C_UNK, M2C_UNK, M2C_UNK, s32);
void func_0206d980(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    u32 state;

    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_0206d868(arg0);
    if (arg4 != NULL) {
        func_0207f49c(arg0, arg4, arg5);
        state                                  = func_0208120c();
        *(u32 *) (0x4000000 + arg0 * 4 + 0xE0) = arg2;
        func_01ffda94(arg0, 0x40000E0 + arg0 * 4, arg1, (arg3 >> 2) | 0xC5000000);
        func_02081220(state);
        return;
    }
    state                                  = func_0208120c();
    *(u32 *) (0x4000000 + arg0 * 4 + 0xE0) = arg2;
    func_01ffda94(arg0, 0x40000E0 + arg0 * 4, arg1, (arg3 >> 2) | 0x85000000);
    func_02081220(state);
}
