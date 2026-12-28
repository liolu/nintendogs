#include "func_020cd42c.h"
#include "m2c.h"

M2C_UNK func_0210d570(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_0210f3d4(u16, s32);
M2C_UNK func_0210fd58(void *, s32, s32, s32, s32, s32, s32);
void func_0210fa5c(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0210f9c8(void *arg0, M2C_UNK arg1);
void func_0210f8dc(void *arg0);
void func_0210fe44(void *);
void func_020cd5fc(void *);
void func_020cd588(void *);
extern M2C_UNK func_020cd758;
extern M2C_UNK func_020cd764;
extern M2C_UNK func_020cd780;
extern M2C_UNK func_020cd7b4;
extern UnkStruct_020cd42c data_0213f750;

void func_020cd42c(void *arg0) {
    UnkStruct_020cd42c local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_0210fe44(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_0210fd58(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_0210d570(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_0210f3d4(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020cd7b4, 0,
                          &func_020cd780, &func_020cd764, &func_020cd758);
            break;
        case 1:
            func_020cd5fc(arg0);
            break;
        case 4:
            local = data_0213f750;
            func_0210fa5c(arg0, (M2C_UNK(*)(void *)) func_020cd588, &local);
            break;
        case 5:
            func_0210f9c8(arg0, 0x1000);
            break;
        case 8:
            func_0210f8dc(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
