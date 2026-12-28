/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    u8 unk_3c[0xc];
    s32 unk_48;
} Obj;

void func_020a2c48(M2C_UNK);
void func_0212381c(M2C_UNK);
void func_02123a6c(M2C_UNK);
void func_02124094(M2C_UNK);
void func_021242b0(M2C_UNK);

void func_0212334c(Obj *arg0) {
    s32 temp_r4;
    u32 temp_r1;

    temp_r1 = arg0->unk_38;
    temp_r4 = arg0->unk_48;
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_021242b0((s32) arg0);
            break;
        case 1:
            func_02124094((s32) arg0);
            break;
        case 2:
            func_02123a6c((s32) arg0);
            break;
        case 3:
            func_0212381c((s32) arg0);
            break;
    }
    if (temp_r4 == arg0->unk_48) {
        return;
    }
    func_020a2c48(0xF);
}
