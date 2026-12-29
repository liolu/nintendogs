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

M2C_UNK func_020ef630(M2C_UNK, M2C_UNK);
void func_020f31ac(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f3278(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f374c(M2C_UNK, M2C_UNK);
void func_020f37a8(M2C_UNK, M2C_UNK);
void func_020f3964(M2C_UNK, M2C_UNK);
void func_020f3998(M2C_UNK, M2C_UNK);

void func_020f5654(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_08 = 0;
    arg0->unk_04 = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0x1000;
    temp_r5      = func_020ef630(0x1A, (s32) &data_02142178);
    temp_r7      = func_020ef630(0x1A, (s32) &data_0214218c);
    temp_r6      = func_020ef630(0x1A, (s32) &data_021421a0);
    temp_r5_2    = func_020ef630(0x1A, (s32) &data_021421b8);
    func_020f3964(0, temp_r5);
    func_020f3998(0, temp_r7);
    func_020f37a8(0, temp_r6);
    func_020f374c(0, temp_r5_2);
    func_020f31ac(0, 1, 1);
    func_020f31ac(0, 0, 1);
    arg0->unk_04 = 2;
    arg0->unk_00 = 2;
    func_020f3278(0, 0, 2, 2);
    func_020f31ac(0, 0, 0);
    arg0->unk_0c = 0xA;
}
