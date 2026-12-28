#include "func_020fa300.h"
#include "m2c.h"

M2C_UNK func_020aff08(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020b1d6c(u16, s32);
M2C_UNK func_020b26f0(void *, s32, s32, s32, s32, s32, s32);
void func_020b23f4(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020b2360(void *arg0, M2C_UNK arg1);
void func_020b2274(void *arg0);
void func_020b27dc(void *);
void func_020fa4d0(void *);
void func_020fa45c(void *);
extern M2C_UNK func_020fa62c;
extern M2C_UNK func_020fa638;
extern M2C_UNK func_020fa654;
extern M2C_UNK func_020fa688;
extern UnkStruct_020fa300 data_02144b34;

void func_020fa300(void *arg0) {
    UnkStruct_020fa300 local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_020b27dc(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_020b26f0(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_020aff08(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_020b1d6c(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020fa688, 0,
                          &func_020fa654, &func_020fa638, &func_020fa62c);
            break;
        case 1:
            func_020fa4d0(arg0);
            break;
        case 4:
            local = data_02144b34;
            func_020b23f4(arg0, (M2C_UNK(*)(void *)) func_020fa45c, &local);
            break;
        case 5:
            func_020b2360(arg0, 0x1000);
            break;
        case 8:
            func_020b2274(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
