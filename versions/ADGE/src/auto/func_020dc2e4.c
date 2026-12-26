/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x10];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Obj;

void func_020dc1fc(M2C_UNK);

void func_020dc2e4(Obj *arg0) {
    s32 temp_r2;
    s32 var_r1;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    arg0->unk_14 = var_r1;
    temp_r2                      = arg0->unk_14;
    if (temp_r2 != arg0->unk_18) {
        arg0->unk_18 = temp_r2;
        arg0->unk_1c = 1;
    } else {
        arg0->unk_1c = 0;
    }
    if (arg0->unk_00 == 0) {
        return;
    }
    func_020dc1fc((s32) arg0);
}
