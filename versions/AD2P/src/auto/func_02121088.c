/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    u8 unk_3c[0xc];
    s32 unk_48;
} Obj;

void func_020a1b40(M2C_UNK);
void func_02121558(M2C_UNK);
void func_021217a8(M2C_UNK);
void func_02121dd0(M2C_UNK);
void func_02121fec(M2C_UNK);

void func_02121088(Obj *arg0) {
    s32 temp_r4;
    u32 temp_r1;

    temp_r1 = arg0->unk_38;
    temp_r4 = arg0->unk_48;
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_02121fec((s32) arg0);
            break;
        case 1:
            func_02121dd0((s32) arg0);
            break;
        case 2:
            func_021217a8((s32) arg0);
            break;
        case 3:
            func_02121558((s32) arg0);
            break;
    }
    if (temp_r4 == arg0->unk_48) {
        return;
    }
    func_020a1b40(0xF);
}
