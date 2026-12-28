/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0202fdec(M2C_UNK);
s32 func_020357e0(void *, s32);
s32 func_020365e8(s32);
void func_0203e978(s32, s32);
s32 func_02044a2c(void);

void func_02045d20(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0;

    if (func_020357e0((void *) arg0, 0x32) == 0) {
        return;
    }
    temp_r5 = func_020365e8(arg0);
    if (!(func_02044a2c() & 0x20)) {
        func_0202fdec(arg0);
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    temp_r1        = (*data_0214fb88 * 0x10DCD) + 1;
    *data_0214fb88 = temp_r1;
    temp_r0        = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0203e978(arg0, 0x2CD);
            return;
        case 1:
            func_0203e978(arg0, 0x2CE);
            return;
    }
}
