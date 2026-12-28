#include "m2c.h"

#include "globals.h"
void *func_02003928(s32 arg0, s32 arg1);
void func_020ec244(s32 arg0);
void func_020eba58(void *arg0);
void func_020ec118(void);
void func_020ecab4(void);
s32 func_01ffdb08(s32);
s32 func_021134c8(s32, u16);
void func_02112ea4(s32, u16, s32);
void func_020fc22c(s32, s32);
void *func_020eca2c(s32 arg0) {
    s16 i;

    data_0215bd6c = func_02003928(arg0, 0x14);
#pragma opt_strength_reduction off
    for (i = 0; i < 3; i++) {
        *(u16 *) ((u8 *) data_0215bd6c + i * 2)     = 0;
        *(s32 *) ((u8 *) data_0215bd6c + i * 4 + 8) = 0;
    }
    func_020ec244(arg0);
    func_020eba58((void *) func_020ecab4);
    func_020ec118();
    return data_0215bd6c;
}
