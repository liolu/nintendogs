/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 *unk_00;
    s32 *unk_04;
    u8 unk_08[0x10c];
    s32 unk_34;
} Obj;

s32 func_020685dc(M2C_UNK, s32 *, M2C_UNK);         /* extern */
s32 func_02068690(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0207ace8(M2C_UNK);                     /* extern */
M2C_UNK func_0207b9cc(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_0207b9f0();                            /* extern */
s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */
M2C_UNK func_0207c484(M2C_UNK);                     /* extern */

s32 func_02061708(Obj *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_r7;
    s32 temp_r0;
    s32 temp_r7_2;
    s32 var_r8;

    var_r8 = arg2;
    if (!(arg0->unk_34 & 2)) {
        M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 2);
        if (func_02068690(0xB, 1) == 0) {
            do {
                func_0207c484(0x64);
            } while (func_02068690(0xB, 1) == 0);
        }
        func_02061708(arg0, NULL, 1);
    }
    func_0207b9cc(arg0->unk_00, 0x40);
    func_0207b9f0();
loop_6:
    arg0->unk_04 = arg1;
    arg0->unk_34 = (s32) (arg0->unk_34 | 0x20);
    do {

    } while (func_020685dc(0xB, arg1, 1) < 0);
    if (arg1 == NULL) {
        temp_r7 = arg0->unk_00;
        do {

        } while (func_020685dc(0xB, temp_r7, 1) < 0);
    }
    temp_r7_2 = func_0207c414();
    if (arg0->unk_34 & 0x20) {
        do {
            func_0207ace8(0);
        } while (arg0->unk_34 & 0x20);
    }
    func_0207c428(temp_r7_2);
    temp_r0 = *arg0->unk_00;
    if (temp_r0 == 4) {
        var_r8 -= 1;
        if (var_r8 > 0) {
            goto loop_6;
        }
    }
    if (temp_r0 == 0) {
        return 1;
    }
    return 0;
}
