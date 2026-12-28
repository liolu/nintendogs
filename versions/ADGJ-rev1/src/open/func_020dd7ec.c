#include "func_020dd7ec.h"
#include "m2c.h"

M2C_UNK func_0210fe58(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_02111cbc(u16, s32);
M2C_UNK func_02112640(void *, s32, s32, s32, s32, s32, s32);
void func_02112344(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_021122b0(void *arg0, M2C_UNK arg1);
void func_021121c4(void *arg0);
void func_0211272c(void *);
void func_020dd9bc(void *);
void func_020dd948(void *);
extern M2C_UNK func_020ddb18;
extern M2C_UNK func_020ddb24;
extern M2C_UNK func_020ddb40;
extern M2C_UNK func_020ddb74;
extern UnkStruct_020dd7ec data_02145694;

void func_020dd7ec(void *arg0) {
    UnkStruct_020dd7ec local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_0211272c(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_02112640(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_0210fe58(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_02111cbc(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020ddb74, 0,
                          &func_020ddb40, &func_020ddb24, &func_020ddb18);
            break;
        case 1:
            func_020dd9bc(arg0);
            break;
        case 4:
            local = data_02145694;
            func_02112344(arg0, (M2C_UNK(*)(void *)) func_020dd948, &local);
            break;
        case 5:
            func_021122b0(arg0, 0x1000);
            break;
        case 8:
            func_021121c4(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
