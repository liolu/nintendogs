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

M2C_UNK func_020e7ec4(M2C_UNK, M2C_UNK);
void func_020ebb0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ebbdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ec0d8(M2C_UNK, M2C_UNK);
void func_020ec134(M2C_UNK, M2C_UNK);
void func_020ec2f4(M2C_UNK, M2C_UNK);
void func_020ec328(M2C_UNK, M2C_UNK);


void func_020edffc(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_08    = 0;
    arg0->unk_04    = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0x1000;
    temp_r5                      = func_020e7ec4(0x1A, (s32) &data_02145f84);
    temp_r7                      = func_020e7ec4(0x1A, (s32) &data_02145f98);
    temp_r6                      = func_020e7ec4(0x1A, (s32) &data_02145fac);
    temp_r5_2                    = func_020e7ec4(0x1A, (s32) &data_02145fc4);
    func_020ec2f4(0, temp_r5);
    func_020ec328(0, temp_r7);
    func_020ec134(0, temp_r6);
    func_020ec0d8(0, temp_r5_2);
    func_020ebb0c(0, 1, 1);
    func_020ebb0c(0, 0, 1);
    arg0->unk_04 = 2;
    arg0->unk_00 = 2;
    func_020ebbdc(0, 0, 2, 2);
    func_020ebb0c(0, 0, 0);
    arg0->unk_0c = 0xA;
}
