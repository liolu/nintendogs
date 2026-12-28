/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 *unk_00;
    s32 *unk_04;
    u8 unk_08[0x10c];
    s32 unk_34;
} Obj;

s32 func_0206d57c(M2C_UNK, s32 *, M2C_UNK);         /* extern */
s32 func_0206d630(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0207fc88(M2C_UNK);                     /* extern */
M2C_UNK func_0208096c(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_02080990();                            /* extern */
s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */
M2C_UNK func_020813bc(M2C_UNK);                     /* extern */

s32 func_020666a8(Obj *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_r7;
    s32 temp_r0;
    s32 temp_r7_2;
    s32 var_r8;

    var_r8 = arg2;
    if (!(arg0->unk_34 & 2)) {
        M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 2);
        if (func_0206d630(0xB, 1) == 0) {
            do {
                func_020813bc(0x64);
            } while (func_0206d630(0xB, 1) == 0);
        }
        func_020666a8(arg0, NULL, 1);
    }
    func_0208096c(arg0->unk_00, 0x40);
    func_02080990();
loop_6:
    arg0->unk_04 = arg1;
    arg0->unk_34 = (s32) (arg0->unk_34 | 0x20);
    do {

    } while (func_0206d57c(0xB, arg1, 1) < 0);
    if (arg1 == NULL) {
        temp_r7 = arg0->unk_00;
        do {

        } while (func_0206d57c(0xB, temp_r7, 1) < 0);
    }
    temp_r7_2 = func_0208134c();
    if (arg0->unk_34 & 0x20) {
        do {
            func_0207fc88(0);
        } while (arg0->unk_34 & 0x20);
    }
    func_02081360(temp_r7_2);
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
