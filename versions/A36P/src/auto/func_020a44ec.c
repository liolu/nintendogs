/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002e70();            /* extern */
M2C_UNK func_02002fd0();        /* extern */
M2C_UNK func_020a457c();                            /* extern */
extern M2C_UNK func_020a8868;
extern M2C_UNK func_020a8ff0;
extern M2C_UNK func_020a8ff8;
extern M2C_UNK func_020b9934;

void func_020a44ec(void) {
    u8 sp4[32];
    M2C_UNK *sp0;

    func_020a457c();
    func_02002fd0(sp4, &func_020a8ff8);
    if (func_02002e70(sp4, &sp0) == 1) {
        func_02002fd0(sp4, &func_020b9934);
        func_02002e70(sp4, (M2C_UNK *) 1);
    }
loop_2:
    func_02002fd0(sp4, &func_020a8868);
    if (func_02002e70(sp4, sp0) != 3) {
        goto loop_2;
    }
    func_02002fd0(sp4, &func_020a8ff0);
    func_02002e70(sp4, NULL);
    goto loop_2;
}
