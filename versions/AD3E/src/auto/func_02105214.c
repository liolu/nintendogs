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

M2C_UNK func_020ff0dc(M2C_UNK, M2C_UNK);
void func_02102d24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02102df4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_021032f0(M2C_UNK, M2C_UNK);
void func_0210334c(M2C_UNK, M2C_UNK);
void func_0210350c(M2C_UNK, M2C_UNK);
void func_02103540(M2C_UNK, M2C_UNK);

void func_02105214(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_08 = 0;
    arg0->unk_04 = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0x1000;
    temp_r5      = func_020ff0dc(0x1A, (s32) &data_021463b0);
    temp_r7      = func_020ff0dc(0x1A, (s32) &data_021463c4);
    temp_r6      = func_020ff0dc(0x1A, (s32) &data_021463d8);
    temp_r5_2    = func_020ff0dc(0x1A, (s32) &data_021463f0);
    func_0210350c(0, temp_r5);
    func_02103540(0, temp_r7);
    func_0210334c(0, temp_r6);
    func_021032f0(0, temp_r5_2);
    func_02102d24(0, 1, 1);
    func_02102d24(0, 0, 1);
    arg0->unk_04 = 2;
    arg0->unk_00 = 2;
    func_02102df4(0, 0, 2, 2);
    func_02102d24(0, 0, 0);
    arg0->unk_0c = 0xA;
}
