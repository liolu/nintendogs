#include "func_021054c0.h"
#include "m2c.h"

M2C_UNK func_0209b264(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_0209d0c8(u16, s32);
M2C_UNK func_0209da4c(void *, s32, s32, s32, s32, s32, s32);
void func_0209d750(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0209d6bc(void *arg0, M2C_UNK arg1);
void func_0209d5d0(void *arg0);
void func_0209db38(void *);
void func_02105690(void *);
void func_0210561c(void *);
extern M2C_UNK func_021057ec;
extern M2C_UNK func_021057f8;
extern M2C_UNK func_02105814;
extern M2C_UNK func_02105848;
extern UnkStruct_021054c0 data_0214ac34;

void func_021054c0(void *arg0) {
    UnkStruct_021054c0 local;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s16 *, 0x90)) {
        case 2:
            func_0209db38(arg0);
            break;
        case 3:
            p = M2C_FIELD(arg0, void **, 0x214);
            q = M2C_FIELD(p, void **, 0);
            func_0209da4c(arg0, M2C_FIELD(q, s32 *, 0x48), M2C_FIELD(q, s32 *, 0x4C), M2C_FIELD(q, s32 *, 0x50),
                          M2C_FIELD(q, s32 *, 0x54), M2C_FIELD(q, s32 *, 0x58), 4);
            func_0209b264(arg0, M2C_FIELD(arg0, s32 *, 0xF8), arg0 + 0xFC, arg0 + 0x108,
                          func_0209d0c8(M2C_FIELD(arg0, u16 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xF8)), &func_02105848, 0,
                          &func_02105814, &func_021057f8, &func_021057ec);
            break;
        case 1:
            func_02105690(arg0);
            break;
        case 4:
            local = data_0214ac34;
            func_0209d750(arg0, (M2C_UNK(*)(void *)) func_0210561c, &local);
            break;
        case 5:
            func_0209d6bc(arg0, 0x1000);
            break;
        case 8:
            func_0209d5d0(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
