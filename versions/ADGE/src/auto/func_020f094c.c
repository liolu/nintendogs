/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u8 unk_06[0x16];
    s32 unk_1c;
} Obj;

void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020f094c(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r1)(arg0);
    M2C_UNK (*temp_r1_3)(arg0);
    u16 temp_r1_2;
    u16 temp_r1_4;

    if (arg1 != 0) {
        if (((Obj *) arg0)->unk_1c == 5) {
            ((Obj *) arg0)->unk_1c = 0;
            temp_r1                      = M2C_FIELD(arg0, M2C_UNK(**)(), 0x38);
            if (temp_r1 != NULL) {
                temp_r1(arg0);
            }
        }
        temp_r1_2 = ((Obj *) arg0)->unk_04;
        if (temp_r1_2 == 0xFFFF) {
            return;
        }
        func_020eb9fc(((Obj *) arg0)->unk_00, (s32) temp_r1_2, 1);
        return;
    }
    if (((Obj *) arg0)->unk_1c != 5) {
        ((Obj *) arg0)->unk_1c = 5;
        temp_r1_3                    = M2C_FIELD(arg0, M2C_UNK(**)(), 0x34);
        if (temp_r1_3 != NULL) {
            temp_r1_3(arg0);
        }
    }
    temp_r1_4 = ((Obj *) arg0)->unk_04;
    if (temp_r1_4 == 0xFFFF) {
        return;
    }
    func_020eb9fc(((Obj *) arg0)->unk_00, (s32) temp_r1_4, 0);
}
