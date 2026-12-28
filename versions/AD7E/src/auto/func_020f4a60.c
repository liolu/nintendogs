/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x6];
    u16 unk_0e;
    u8 unk_10[0x4];
    s32 unk_14;
    u8 unk_18[0x4];
    u16 unk_1c;
    u16 unk_1e;
} Obj;

M2C_UNK func_020ef43c(s32, s32, M2C_UNK, M2C_UNK);  /* extern */

void func_020f4a60(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0_2;
    u16 temp_r0;

    func_020ef43c(arg0->unk_00, arg0->unk_04, arg1, arg2);
    temp_r0 = arg0->unk_1e;
    if (temp_r0 != 0) {
        arg0->unk_1e = (u16) (temp_r0 - 1);
        return;
    }
    temp_r0_2 = arg0->unk_14;
    switch (temp_r0_2) {                            /* irregular */
        case 2:
            arg0->unk_1c = (u16) (arg0->unk_1c + 1);
            if ((u32) arg0->unk_1c > (u32) arg0->unk_0e) {
                arg0->unk_14 = 3;
                arg0->unk_1c = (u16) arg0->unk_0e;
            }
            return;
        case 4:
            arg0->unk_1c = (u16) (arg0->unk_1c - 1);
            if (arg0->unk_1c == 0) {
                arg0->unk_14 = 1;
                arg0->unk_1c = 0U;
            }
            return;
    }
}
