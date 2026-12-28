#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Obj;
s64 func_02080cf4();
void func_02080d84();
s32 func_02093720();
void func_0209373c();
void func_020932c4();
M2C_UNK func_0202406c_eu(M2C_UNK arg0, M2C_UNK arg1);
s32 func_01ffdb08(s32);
void *func_020038b8(s32 arg0, s32 arg1);
void func_020ebf58(s32 arg0);
void func_020eb76c(void *arg0);
void func_020ebe2c(void);
void func_020ec7c8(void);
M2C_UNK func_02024114(Obj *arg0, s16 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x14)) {
        return 0;
    }
    return arg0->unk_9e8 + 0x90 + (arg1 * 0x3C);
}
