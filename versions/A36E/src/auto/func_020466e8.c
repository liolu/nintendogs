/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02027644(M2C_UNK, M2C_UNK);
void func_0202f97c(M2C_UNK);
s32 func_02036178(s32);
M2C_UNK func_02037050(M2C_UNK, M2C_UNK);
void func_02039028(M2C_UNK);
void func_0203e4e8(s32, s32);
s32 func_02044588(void);

void func_020466e8(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    u16 temp_r0_2;

    temp_r0 = func_02036178((s32) arg0);
    if (temp_r0 != 0) {
        func_02039028((s32) arg0);
        func_02027644(temp_r0, (s32) arg0 + 0x278);
        func_02037050((s32) arg0, 0x300);
    }
    if ((u32) arg0->unk_fc <= 0x28U) {
        return;
    }
    temp_r5 = func_02036178((s32) arg0);
    if (!(func_02044588() & 0x20)) {
        func_0202f97c((s32) arg0);
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    temp_r1        = (*data_0214b904 * 0x10DCD) + 1;
    *data_0214b904 = temp_r1;
    temp_r0_2      = (u16) ((u32) (temp_r1 << 0x10) >> 0x1F);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_0203e4e8((s32) arg0, 0x2CD);
            return;
        case 1:
            func_0203e4e8((s32) arg0, 0x2CE);
            return;
    }
}
