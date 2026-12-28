/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
    u16 unk_0c;
    u8 unk_0e[0x2];
    s32 unk_10;
    u8 unk_14[0x8];
    s32 unk_1c;
} Obj;

void func_020b8c1c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020b8ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020bdb00(Obj *arg0) {
    M2C_UNK (*temp_r1_2)(s32);
    s32 temp_r0;
    u16 temp_r1;

    temp_r0 = arg0->unk_1c;
    switch (temp_r0) {                              /* irregular */
        case 4:
            arg0->unk_1c = 0;
            return;
        case 1:
            temp_r1 = arg0->unk_04;
            if (temp_r1 != 0xFFFF) {
                if (arg0->unk_08 != 0) {
                    func_020b8c1c(arg0->unk_00, (s32) temp_r1, (s32) arg0->unk_0c);
                }
                if (arg0->unk_10 != 0) {
                    func_020b8ce8(arg0->unk_00, (s32) arg0->unk_04, 0, 0);
                }
            }
            temp_r1_2 = M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x2C);
            if (temp_r1_2 != NULL) {
                temp_r1_2((s32) arg0);
            }
            arg0->unk_1c = 0;
            return;
    }
}
