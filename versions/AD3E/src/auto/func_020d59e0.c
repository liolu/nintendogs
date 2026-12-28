/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002e60();            /* extern */
M2C_UNK func_02002fc0();        /* extern */
M2C_UNK func_020d5a70();                            /* extern */
extern M2C_UNK func_020d9d10;
extern M2C_UNK func_020da498;
extern M2C_UNK func_020da4a0;
extern M2C_UNK func_020eacb8;

void func_020d59e0(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020d5a70();
    func_02002fc0(sp4, &func_020da4a0);
    if (func_02002e60(sp4, &sp0) == 1) {
        func_02002fc0(sp4, &func_020eacb8);
        func_02002e60(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_02002fc0(sp4, &func_020d9d10);
    if (func_02002e60(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_02002fc0(sp4, &func_020da498);
    func_02002e60(sp4, NULL);
    goto loop_2;
}
