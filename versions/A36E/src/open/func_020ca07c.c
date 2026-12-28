#include "m2c.h"

#include "globals.h"
void *func_020038a8(s32 arg0, s32 arg1);
void func_020c9894(s32 arg0);
void func_020c90a8(void *arg0);
void func_020c9768(void);
void func_020ca104(void);
s32 func_01ffdb08(s32);
s32 func_020ef42c(s32, u16);
void func_020eee24(s32, u16, s32);
void func_020d9600(s32, s32);
void *func_020ca07c(s32 arg0) {
    s16 i;

    data_02154934 = func_020038a8(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_02154934 + i * 2)     = 0;
        *(s32 *) ((u8 *) data_02154934 + i * 4 + 8) = 0;
    }
    func_020c9894(arg0);
    func_020c90a8((void *) func_020ca104);
    func_020c9768();
    return data_02154934;
}
