#include "engine.h"
#include "m2c.h"
void func_020cdb74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090b38(M2C_UNK);
void func_0207c910(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c7bc(M2C_UNK, void *, M2C_UNK);
s32 func_020092f4(M2C_UNK, M2C_UNK);
void *func_020038b8(s32, u32);
void func_0206c7f0(u32, void *, u32);
void func_02003728(s32 *arg0);
void func_02003728(s32 *arg0) {
    s32 *p;

    switch (*arg0) {
        case 0x45585048:
            func_0207d560(arg0);
            break;
        case 0x46524D48:
            func_0207dd5c(arg0);
            break;
    }
    p = (s32 *) func_0207d0c4(arg0);
    if (p == 0) {
        return;
    }
    switch (*p) {
        case 0x45585048:
            func_0207d354(p, arg0);
            break;
        case 0x46524D48:
            break;
    }
}
