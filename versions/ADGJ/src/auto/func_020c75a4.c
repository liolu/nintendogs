/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002dfc();            /* extern */
M2C_UNK func_02002f5c();        /* extern */
M2C_UNK func_020c7634();                            /* extern */
extern M2C_UNK func_020cb708;
extern M2C_UNK func_020cbe90;
extern M2C_UNK func_020cbe98;
extern M2C_UNK func_020dc124;

void func_020c75a4(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020c7634();
    func_02002f5c(sp4, &func_020cbe98);
    if (func_02002dfc(sp4, &sp0) == 1) {
        func_02002f5c(sp4, &func_020dc124);
        func_02002dfc(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_02002f5c(sp4, &func_020cb708);
    if (func_02002dfc(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_02002f5c(sp4, &func_020cbe90);
    func_02002dfc(sp4, NULL);
    goto loop_2;
}
