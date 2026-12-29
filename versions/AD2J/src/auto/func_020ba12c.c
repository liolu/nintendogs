/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    u8 unk_3c[0xc];
    s32 unk_48;
} Obj;

void func_0200ecb4(M2C_UNK);
void func_020ba5fc(M2C_UNK);
void func_020ba84c(M2C_UNK);
void func_020bae70(M2C_UNK);
void func_020bb08c(M2C_UNK);

void func_020ba12c(Obj *arg0) {
    s32 temp_r4;
    u32 temp_r1;

    temp_r1 = arg0->unk_38;
    temp_r4 = arg0->unk_48;
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_020bb08c((s32) arg0);
            break;
        case 1:
            func_020bae70((s32) arg0);
            break;
        case 2:
            func_020ba84c((s32) arg0);
            break;
        case 3:
            func_020ba5fc((s32) arg0);
            break;
    }
    if (temp_r4 == arg0->unk_48) {
        return;
    }
    func_0200ecb4(0xF);
}
