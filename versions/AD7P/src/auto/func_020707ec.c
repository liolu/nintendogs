/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x35];
    s8 unk_3d;
} Obj;

void func_020709f4(M2C_UNK);
void func_02070a54(M2C_UNK, M2C_UNK);
void func_0207d5b8(M2C_UNK, M2C_UNK);

void func_020707ec(Obj *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg0->unk_04;
    if (temp_r4 != 0) {
        func_0207d5b8(temp_r4, (s32) arg0);
        arg0->unk_04 = 0;
    }
    func_0207d5b8((s32) &data_02151ef8, (s32) arg0);
    arg0->unk_3d = (s8) arg1;
    if (temp_r4 != 0) {
        func_02070a54(temp_r4, (s32) arg0);
    }
    func_020709f4((s32) arg0);
}
