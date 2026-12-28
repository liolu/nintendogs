#include "m2c.h"

#include "globals.h"
void *func_020038a8(s32 arg0, s32 arg1);
void func_020f6740(s32 arg0);
void func_020f5f54(void *arg0);
void func_020f6614(void);
void func_020f6fb0(void);
s32 func_01ffdb08(s32);
s32 func_0211cc50(s32, u16);
void func_0211c5fc(s32, u16, s32);
void func_02106660(s32, s32);
void *func_020f6f28(s32 arg0) {
    s16 i;

    data_02159efc = func_020038a8(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_02159efc + i * 2)     = 0;
        *(s32 *) ((u8 *) data_02159efc + i * 4 + 8) = 0;
    }
    func_020f6740(arg0);
    func_020f5f54((void *) func_020f6fb0);
    func_020f6614();
    return data_02159efc;
}
