#include "func_0211760c.h"
#include "m2c.h"

M2C_UNK func_020755f0(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_02077454(u16, s32);
M2C_UNK func_02077dd8(void *, s32, s32, s32, s32, s32, s32);
void func_02077adc(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_02077a48(void *arg0, M2C_UNK arg1);
void func_0207795c(void *arg0);
void func_02077ec4(void *);
void func_021177dc(void *);
void func_02117768(void *);
extern M2C_UNK func_02117938;
extern M2C_UNK func_02117944;
extern M2C_UNK func_02117960;
extern M2C_UNK func_02117994;
extern UnkStruct_0211760c data_021479d4;

void func_0211760c(void *arg0) {
    UnkStruct_0211760c local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_02077ec4(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_02077dd8(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_020755f0(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_02077454(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_02117994, 0,
                          &func_02117960, &func_02117944, &func_02117938);
            break;
        case 1:
            func_021177dc(arg0);
            break;
        case 4:
            local = data_021479d4;
            func_02077adc(arg0, (M2C_UNK(*)(void *)) func_02117768, &local);
            break;
        case 5:
            func_02077a48(arg0, 0x1000);
            break;
        case 8:
            func_0207795c(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
