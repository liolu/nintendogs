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

M2C_UNK func_02118ac4(M2C_UNK, M2C_UNK);
void func_0211c5fc(s32, s32, s32);
void func_0211ccd8(s32, s32);
void func_0211cd34(M2C_UNK, M2C_UNK);
void func_0211cef4(s32, s32);
void func_0211cf28(M2C_UNK, M2C_UNK);
void func_021218a4(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
void func_021233c4(void);

void func_02123294(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    arg0->unk_44 = 0;
    arg0->unk_48 = 0;
    temp_r5      = func_02118ac4(9, (s32) &data_0214a22c);
    temp_r7      = func_02118ac4(9, (s32) &data_0214a240);
    temp_r6      = func_02118ac4(9, (s32) &data_0214a254);
    temp_r5_2    = func_02118ac4(9, (s32) &data_0214a268);
    func_0211cef4(0, temp_r5);
    func_0211cf28(0, temp_r7);
    func_0211cd34(0, temp_r6);
    func_0211ccd8(0, temp_r5_2);
    func_021218a4((s32) arg0 + 8, 2, 0xFFFF, 0, 0U, 0U, 0, 0, 0, 0xA, 0xA);
    M2C_FIELD((s32) arg0, void (**)(), 0x34) = func_021233c4;
    func_0211c5fc(0, 0, 0);
    func_0211c5fc(0, 3, 0);
    func_0211c5fc(0, 1, 0);
    func_0211c5fc(0, 2, 0);
}
