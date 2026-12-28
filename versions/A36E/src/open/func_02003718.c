#include "engine.h"
#include "m2c.h"
void func_02114778(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0208e170(M2C_UNK);
void func_0207c234(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c218(M2C_UNK, void *, M2C_UNK);
s32 func_020092e4(M2C_UNK, M2C_UNK);
void *func_020038a8(s32, u32);
void func_0206c24c(u32, void *, u32);
void func_02003718(s32 *arg0);
void func_02003718(s32 *arg0) {
    s32 *p;

    switch (*arg0) {
        case 0x45585048:
            func_0207ce84(arg0);
            break;
        case 0x46524D48:
            func_0207d680(arg0);
            break;
    }
    p = (s32 *) func_0207c9e8(arg0);
    if (p == 0) {
        return;
    }
    switch (*p) {
        case 0x45585048:
            func_0207cc78(p, arg0);
            break;
        case 0x46524D48:
            break;
    }
}
