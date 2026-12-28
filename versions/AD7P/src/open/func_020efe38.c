#include "func_020efe38.h"
#include "m2c.h"

M2C_UNK func_020c660c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c8470(u16, s32);
M2C_UNK func_020c8df4(void *, s32, s32, s32, s32, s32, s32);
void func_020c8af8(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8a64(void *arg0, M2C_UNK arg1);
void func_020c8978(void *arg0);
void func_020c8ee0(void *);
void func_020f0008(void *);
void func_020eff94(void *);
extern M2C_UNK func_020f0164;
extern M2C_UNK func_020f0170;
extern M2C_UNK func_020f018c;
extern M2C_UNK func_020f01c0;
extern UnkStruct_020efe38 data_021456ac;

void func_020efe38(void *arg0) {
    UnkStruct_020efe38 local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_020c8ee0(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_020c8df4(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_020c660c(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_020c8470(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020f01c0, 0,
                          &func_020f018c, &func_020f0170, &func_020f0164);
            break;
        case 1:
            func_020f0008(arg0);
            break;
        case 4:
            local = data_021456ac;
            func_020c8af8(arg0, (M2C_UNK(*)(void *)) func_020eff94, &local);
            break;
        case 5:
            func_020c8a64(arg0, 0x1000);
            break;
        case 8:
            func_020c8978(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
