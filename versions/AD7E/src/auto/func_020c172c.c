/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002ee0();            /* extern */
M2C_UNK func_02003040();        /* extern */
M2C_UNK func_020c17bc();                            /* extern */
extern M2C_UNK func_020c59fc;
extern M2C_UNK func_020c6184;
extern M2C_UNK func_020c618c;
extern M2C_UNK func_020d6a78;

void func_020c172c(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020c17bc();
    func_02003040(sp4, &func_020c618c);
    if (func_02002ee0(sp4, &sp0) == 1) {
        func_02003040(sp4, &func_020d6a78);
        func_02002ee0(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_02003040(sp4, &func_020c59fc);
    if (func_02002ee0(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_02003040(sp4, &func_020c6184);
    func_02002ee0(sp4, NULL);
    goto loop_2;
}
