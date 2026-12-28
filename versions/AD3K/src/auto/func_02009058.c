/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x1a6];
    s32 unk_2a4;
    u8 unk_2a8[0x1bc];
    s32 unk_464;
} Obj;

void func_0201dc4c(M2C_UNK);
M2C_UNK func_02022610(M2C_UNK);
void func_020399d8(M2C_UNK, M2C_UNK);
M2C_UNK func_0209d228(M2C_UNK, M2C_UNK);

void func_02009058(Obj *arg0) {
    func_0201dc4c((s32) arg0);
    if (((u32) arg0->unk_fc > 1U) && (arg0->unk_464 == 0) && (arg0->unk_2a4 == 0)) {
        func_0209d228(func_02022610((s32) arg0), 0x44);
        func_0209d228(func_02022610((s32) arg0), 0x43);
        arg0->unk_464 = 1;
    }
    if ((u32) arg0->unk_fc <= 0x3CU) {
        return;
    }
    if (arg0->unk_2a4 != 0) {
        return;
    }
    func_020399d8((s32) arg0, 0x412);
}
