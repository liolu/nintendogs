/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 unk_08[0x20];
    s32 unk_28;
} Obj;

void func_020d59e0(M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f0fd8(M2C_UNK);

void func_020f285c(Obj *arg0) {
    s32 temp_r0_2;
    u32 temp_r0;

    temp_r0 = arg0->unk_04;
    switch (temp_r0) {
        case 3:
            break;
        default:
            break;
        case 0:
            if (arg0->unk_28 == 0) {
                func_020f0fd8((s32) arg0 + 8);
            }
            if ((s32) arg0->unk_28 >= 0x23) {
                arg0->unk_04    = 1U;
                arg0->unk_28 = 0;
                func_020eb9fc(2, 1, 0);
            }
            break;
        case 1:
            temp_r0_2 = arg0->unk_28;
            if (temp_r0_2 > 0x20) {
                arg0->unk_04    = 2U;
                arg0->unk_28 = 0;
                func_020eb9fc(2, 0, 0);
            } else if (temp_r0_2 <= 0x20) {
                func_020d59e0((s32) ((u32) ((temp_r0_2 + ((u32) temp_r0_2 >> 0x1F)) << 0xF) >> 0x10));
            }
            break;
        case 2:
            if ((s32) arg0->unk_28 > 0x3C) {
                arg0->unk_28 = 0;
                arg0->unk_04    = 3U;
            }
            break;
    }
    arg0->unk_28 = (s32) (arg0->unk_28 + 1);
}
