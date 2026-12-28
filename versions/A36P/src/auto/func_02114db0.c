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

M2C_UNK func_0210e968(M2C_UNK, M2C_UNK);
void func_021128a8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112978(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112e74(M2C_UNK, M2C_UNK);
void func_02112ed0(M2C_UNK, M2C_UNK);
void func_02113090(M2C_UNK, M2C_UNK);
void func_021130c4(M2C_UNK, M2C_UNK);

void func_02114db0(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_08 = 0;
    arg0->unk_04 = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0x1000;
    temp_r5      = func_0210e968(0x1A, (s32) &data_0214949c);
    temp_r7      = func_0210e968(0x1A, (s32) &data_021494b0);
    temp_r6      = func_0210e968(0x1A, (s32) &data_021494c4);
    temp_r5_2    = func_0210e968(0x1A, (s32) &data_021494dc);
    func_02113090(0, temp_r5);
    func_021130c4(0, temp_r7);
    func_02112ed0(0, temp_r6);
    func_02112e74(0, temp_r5_2);
    func_021128a8(0, 1, 1);
    func_021128a8(0, 0, 1);
    arg0->unk_04 = 2;
    arg0->unk_00 = 2;
    func_02112978(0, 0, 2, 2);
    func_021128a8(0, 0, 0);
    arg0->unk_0c = 0xA;
}
