/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s16 unk_14;
    u8 unk_16[0x2];
    s32 unk_18;
} Obj;

M2C_UNK func_02118ac4(M2C_UNK, M2C_UNK);
void func_0211c70c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c7dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211ccd8(M2C_UNK, M2C_UNK);
void func_0211cd34(M2C_UNK, M2C_UNK);
void func_0211cef4(M2C_UNK, M2C_UNK);
void func_0211cf28(M2C_UNK, M2C_UNK);

void func_0211ebfc(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_08 = 0;
    arg0->unk_04 = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0x1000;
    temp_r5      = func_02118ac4(0x1A, (s32) &data_0214903c);
    temp_r7      = func_02118ac4(0x1A, (s32) &data_02149050);
    temp_r6      = func_02118ac4(0x1A, (s32) &data_02149064);
    temp_r5_2    = func_02118ac4(0x1A, (s32) &data_0214907c);
    func_0211cef4(0, temp_r5);
    func_0211cf28(0, temp_r7);
    func_0211cd34(0, temp_r6);
    func_0211ccd8(0, temp_r5_2);
    func_0211c70c(0, 1, 1);
    func_0211c70c(0, 0, 1);
    arg0->unk_04 = 2;
    arg0->unk_00 = 2;
    func_0211c7dc(0, 0, 2, 2);
    func_0211c70c(0, 0, 0);
    arg0->unk_0c = 0xA;
}
