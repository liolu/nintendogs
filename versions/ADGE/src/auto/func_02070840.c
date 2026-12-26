/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    u8 unk_08[0x24];
    s8 unk_2c;
    u8 unk_2d[0x3];
    s32 unk_30;
    u8 unk_34[0x8];
    u8 unk_3c;
} Obj;

void func_020706f4(M2C_UNK);
void func_020c5078(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020c5274(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020c5538(void);
void func_020c5578(M2C_UNK);

void func_02070840(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (arg0->unk_04);
    if (temp_r4->unk_1c != 0) {
        func_020c5578(2);
    }
    func_020c5274((s32) arg0->unk_3c, arg1, arg2, arg3);
    temp_r2 = temp_r4->unk_1c;
    if (temp_r2 != 0) {
        func_020c5078((s32) arg0->unk_3c, 0xFFFF, temp_r2);
    }
    func_020706f4((s32) arg0);
    arg0->unk_30 = func_020c5538();
    arg0->unk_2c  = 1;
}
