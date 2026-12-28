/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x8bc];
    s32 unk_948;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

M2C_UNK func_0203501c(M2C_UNK);
void func_0203e4ac(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_ov003_02194208(M2C_UNK);

s32 func_0200f8d0(Unk1 *arg0) {
    s16 temp_r0_2;
    Obj *temp_r0;
    s8 temp_r0_3;
    s8 temp_r0_4;

    temp_r0 = (Obj *) func_0203501c((s32) arg0);
    if ((s32) temp_r0 != 0) {
        func_0203e4ac((s32) arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {                        /* irregular */
            case 4:
                temp_r0_3 = arg0->unk_8b;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        arg0->unk_948 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = arg0->unk_8b;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    arg0->unk_948 = 8;
                }
                break;
        }
        return func_ov003_02194208((s32) arg0);
    }
    return 0;
}
