/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0202f97c(M2C_UNK);
s32 func_02035370(void *, s32);
s32 func_02036178(s32);
void func_0203e4e8(s32, s32);
s32 func_02044588(void);

void func_0204587c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0;

    if (func_02035370((void *) arg0, 0x32) == 0) {
        return;
    }
    temp_r5 = func_02036178(arg0);
    if (!(func_02044588() & 0x20)) {
        func_0202f97c(arg0);
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    temp_r1        = (*data_0214b904 * 0x10DCD) + 1;
    *data_0214b904 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0203e4e8(arg0, 0x2CD);
            return;
        case 1:
            func_0203e4e8(arg0, 0x2CE);
            return;
    }
}
