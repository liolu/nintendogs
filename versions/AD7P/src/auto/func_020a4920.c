/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002ee0();            /* extern */
M2C_UNK func_02003040();        /* extern */
M2C_UNK func_020a49b0();                            /* extern */
extern M2C_UNK func_020a8bf0;
extern M2C_UNK func_020a9378;
extern M2C_UNK func_020a9380;
extern M2C_UNK func_020b9c6c;

void func_020a4920(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020a49b0();
    func_02003040(sp4, &func_020a9380);
    if (func_02002ee0(sp4, &sp0) == 1) {
        func_02003040(sp4, &func_020b9c6c);
        func_02002ee0(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_02003040(sp4, &func_020a8bf0);
    if (func_02002ee0(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_02003040(sp4, &func_020a9378);
    func_02002ee0(sp4, NULL);
    goto loop_2;
}
