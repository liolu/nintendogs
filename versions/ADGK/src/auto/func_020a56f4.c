/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02085f9c();            /* extern */
M2C_UNK func_020860fc();        /* extern */
M2C_UNK func_020a5784();                            /* extern */
extern M2C_UNK func_020a99c4;
extern M2C_UNK func_020aa14c;
extern M2C_UNK func_020aa154;
extern M2C_UNK func_020baa40;

void func_020a56f4(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020a5784();
    func_020860fc(sp4, &func_020aa154);
    if (func_02085f9c(sp4, &sp0) == 1) {
        func_020860fc(sp4, &func_020baa40);
        func_02085f9c(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_020860fc(sp4, &func_020a99c4);
    if (func_02085f9c(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_020860fc(sp4, &func_020aa14c);
    func_02085f9c(sp4, NULL);
    goto loop_2;
}
