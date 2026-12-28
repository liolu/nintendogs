/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0202ae4c(M2C_UNK);
s32 func_02030840(void *, s32);
s32 func_02031648(s32);
void func_020399d8(s32, s32);
s32 func_0203fa8c(void);

void func_02040d80(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0;

    if (func_02030840((void *) arg0, 0x32) == 0) {
        return;
    }
    temp_r5 = func_02031648(arg0);
    if (!(func_0203fa8c() & 0x20)) {
        func_0202ae4c(arg0);
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    temp_r1        = (*data_02151e84 * 0x10DCD) + 1;
    *data_02151e84 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020399d8(arg0, 0x2CD);
            return;
        case 1:
            func_020399d8(arg0, 0x2CE);
            return;
    }
}
