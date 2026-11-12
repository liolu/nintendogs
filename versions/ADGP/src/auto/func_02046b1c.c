/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02027654(M2C_UNK, M2C_UNK);
void func_0202fd7c(M2C_UNK);
s32 func_02036578(s32);
M2C_UNK func_02037450(M2C_UNK, M2C_UNK);
void func_02039448(M2C_UNK);
void func_0203e908(s32, s32);
s32 func_020449bc(void);

extern s32 *data_0214f384;

void func_02046b1c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0_2;

    temp_r0 = func_02036578(arg0);
    if (temp_r0 != 0) {
        func_02039448(arg0);
        func_02027654(temp_r0, arg0 + 0x278);
        func_02037450(arg0, 0x300);
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 0xFC) <= 0x28U) {
        return;
    }
    temp_r5 = func_02036578(arg0);
    if (!(func_020449bc() & 0x20)) {
        func_0202fd7c(arg0);
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    temp_r1        = (*data_0214f384 * 0x10DCD) + 1;
    *data_0214f384 = temp_r1;
    temp_r0_2      = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_0203e908(arg0, 0x2CD);
            return;
        case 1:
            func_0203e908(arg0, 0x2CE);
            return;
    }
}
