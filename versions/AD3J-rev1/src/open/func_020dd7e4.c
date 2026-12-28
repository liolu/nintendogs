#include "func_020dd7e4.h"
#include "m2c.h"

M2C_UNK func_0210fe50(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_02111cb4(u16, s32);
M2C_UNK func_02112638(void *, s32, s32, s32, s32, s32, s32);
void func_0211233c(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_021122a8(void *arg0, M2C_UNK arg1);
void func_021121bc(void *arg0);
void func_02112724(void *);
void func_020dd9b4(void *);
void func_020dd940(void *);
extern M2C_UNK func_020ddb10;
extern M2C_UNK func_020ddb1c;
extern M2C_UNK func_020ddb38;
extern M2C_UNK func_020ddb6c;
extern UnkStruct_020dd7e4 data_02145694;

void func_020dd7e4(void *arg0) {
    UnkStruct_020dd7e4 local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_02112724(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_02112638(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_0210fe50(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_02111cb4(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020ddb6c, 0,
                          &func_020ddb38, &func_020ddb1c, &func_020ddb10);
            break;
        case 1:
            func_020dd9b4(arg0);
            break;
        case 4:
            local = data_02145694;
            func_0211233c(arg0, (M2C_UNK(*)(void *)) func_020dd940, &local);
            break;
        case 5:
            func_021122a8(arg0, 0x1000);
            break;
        case 8:
            func_021121bc(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
