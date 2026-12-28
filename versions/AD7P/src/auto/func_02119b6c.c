/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x3c];
    s32 unk_44;
    s32 unk_48;
} Obj;

M2C_UNK func_0210f21c(M2C_UNK, M2C_UNK);
void func_02112ea4(s32, s32, s32);
void func_02113550(s32, s32);
void func_021135ac(M2C_UNK, M2C_UNK);
void func_0211376c(s32, s32);
void func_021137a0(M2C_UNK, M2C_UNK);
void func_0211817c(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
void func_02119c9c(void);

void func_02119b6c(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    arg0->unk_44 = 0;
    arg0->unk_48 = 0;
    temp_r5      = func_0210f21c(9, (s32) &data_0214aea8);
    temp_r7      = func_0210f21c(9, (s32) &data_0214aebc);
    temp_r6      = func_0210f21c(9, (s32) &data_0214aed0);
    temp_r5_2    = func_0210f21c(9, (s32) &data_0214aee4);
    func_0211376c(0, temp_r5);
    func_021137a0(0, temp_r7);
    func_021135ac(0, temp_r6);
    func_02113550(0, temp_r5_2);
    func_0211817c((s32) arg0 + 8, 2, 0xFFFF, 0, 0U, 0U, 0, 0, 0, 0xA, 0xA);
    M2C_FIELD((s32) arg0, void (**)(), 0x34) = func_02119c9c;
    func_02112ea4(0, 0, 0);
    func_02112ea4(0, 3, 0);
    func_02112ea4(0, 1, 0);
    func_02112ea4(0, 2, 0);
}
