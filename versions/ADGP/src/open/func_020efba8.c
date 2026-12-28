#include "func_020efba8.h"
#include "m2c.h"

M2C_UNK func_020c636c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c81d0(u16, s32);
M2C_UNK func_020c8b54(void *, s32, s32, s32, s32, s32, s32);
void func_020c8858(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c87c4(void *arg0, M2C_UNK arg1);
void func_020c86d8(void *arg0);
void func_020c8c40(void *);
void func_020efd78(void *);
void func_020efd04(void *);
extern M2C_UNK func_020efed4;
extern M2C_UNK func_020efee0;
extern M2C_UNK func_020efefc;
extern M2C_UNK func_020eff30;
extern UnkStruct_020efba8 data_02144e18;

void func_020efba8(void *arg0) {
    UnkStruct_020efba8 local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_020c8c40(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_020c8b54(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_020c636c(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_020c81d0(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020eff30, 0,
                          &func_020efefc, &func_020efee0, &func_020efed4);
            break;
        case 1:
            func_020efd78(arg0);
            break;
        case 4:
            local = data_02144e18;
            func_020c8858(arg0, (M2C_UNK(*)(void *)) func_020efd04, &local);
            break;
        case 5:
            func_020c87c4(arg0, 0x1000);
            break;
        case 8:
            func_020c86d8(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
