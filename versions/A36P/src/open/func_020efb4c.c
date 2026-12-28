#include "func_020efb4c.h"
#include "m2c.h"

M2C_UNK func_020c6300(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c8164(u16, s32);
M2C_UNK func_020c8ae8(void *, s32, s32, s32, s32, s32, s32);
void func_020c87ec(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8758(void *arg0, M2C_UNK arg1);
void func_020c866c(void *arg0);
void func_020c8bd4(void *);
void func_020efd1c(void *);
void func_020efca8(void *);
extern M2C_UNK func_020efe78;
extern M2C_UNK func_020efe84;
extern M2C_UNK func_020efea0;
extern M2C_UNK func_020efed4;
extern UnkStruct_020efb4c data_02144eec;

void func_020efb4c(void *arg0) {
    UnkStruct_020efb4c local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_020c8bd4(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_020c8ae8(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_020c6300(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_020c8164(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_020efed4, 0,
                          &func_020efea0, &func_020efe84, &func_020efe78);
            break;
        case 1:
            func_020efd1c(arg0);
            break;
        case 4:
            local = data_02144eec;
            func_020c87ec(arg0, (M2C_UNK(*)(void *)) func_020efca8, &local);
            break;
        case 5:
            func_020c8758(arg0, 0x1000);
            break;
        case 8:
            func_020c866c(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
