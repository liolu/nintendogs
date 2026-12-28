#include "func_020f0bf4.h"
#include "m2c.h"

M2C_UNK func_020c73c8(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c922c(u16, s32);
M2C_UNK func_020c9bb0(void *, s32, s32, s32, s32, s32, s32);
void func_020c98b4(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c9820(void *arg0, M2C_UNK arg1);
void func_020c9734(void *arg0);
void func_020c9c9c(void *);
void func_020f0dc4(void *);
void func_020f0d50(void *);
extern M2C_UNK func_020f0f20;
extern M2C_UNK func_020f0f2c;
extern M2C_UNK func_020f0f48;
extern M2C_UNK func_020f0f7c;
extern UnkStruct_020f0bf4 data_02147148;

void func_020f0bf4(void *arg0) {
    UnkStruct_020f0bf4 local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_020c9c9c(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_020c9bb0(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_020c73c8(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_020c922c(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020f0f7c, 0,
                          &func_020f0f48, &func_020f0f2c, &func_020f0f20);
            break;
        case 1:
            func_020f0dc4(arg0);
            break;
        case 4:
            local = data_02147148;
            func_020c98b4(arg0, (M2C_UNK(*)(void *)) func_020f0d50, &local);
            break;
        case 5:
            func_020c9820(arg0, 0x1000);
            break;
        case 8:
            func_020c9734(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
