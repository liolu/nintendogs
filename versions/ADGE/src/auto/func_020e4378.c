/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_020e7ec4(M2C_UNK, M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ec0d8(M2C_UNK, M2C_UNK);
void func_020ec134(M2C_UNK, M2C_UNK);
void func_020ec2f4(M2C_UNK, M2C_UNK);
void func_020ec328(M2C_UNK, M2C_UNK);


void func_020e4378(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6                   = func_020e7ec4(0, (s32) &data_02144c08);
    temp_r5                   = func_020e7ec4(0, (s32) &data_02144c18);
    temp_r4                   = func_020e7ec4(0, (s32) &data_02144c2c);
    func_020ec2f4(0, 0);
    func_020ec328(0, temp_r6);
    func_020ec134(0, temp_r5);
    func_020ec0d8(0, temp_r4);
    func_020eb9fc(0, 1, 0);
    func_020eb9fc(0, 0, 1);
}
