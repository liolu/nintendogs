#include "engine.h"
#include "m2c.h"
void func_020cdbe0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020908f0(M2C_UNK);
void func_0207cfb8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206cfac(M2C_UNK, void *, M2C_UNK);
s32 func_020092f4(M2C_UNK, M2C_UNK);
void *func_020038b8(s32, u32);
void func_0206cfe0(u32, void *, u32);
void func_02003728(s32 *arg0);
void func_02003728(s32 *arg0) {
    s32 *p;

    switch (*arg0) {
        case 0x45585048:
            func_0207dc08(arg0);
            break;
        case 0x46524D48:
            func_0207e404(arg0);
            break;
    }
    p = (s32 *) func_0207d76c(arg0);
    if (p == 0) {
        return;
    }
    switch (*p) {
        case 0x45585048:
            func_0207d9fc(p, arg0);
            break;
        case 0x46524D48:
            break;
    }
}
