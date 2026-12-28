/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_021111c0(M2C_UNK, M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02115398(M2C_UNK, M2C_UNK);
void func_021153f4(M2C_UNK, M2C_UNK);
void func_021155b4(M2C_UNK, M2C_UNK);
void func_021155e8(M2C_UNK, M2C_UNK);

void func_0211ae34(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r4      = func_021111c0(0, (s32) &data_0214db4c);
    temp_r6      = func_021111c0(0, (s32) &data_0214db5c);
    temp_r5      = func_021111c0(0, (s32) &data_0214db6c);
    temp_r4_2    = func_021111c0(0, (s32) &data_0214db84);
    func_021155b4(0, temp_r4);
    func_021155e8(0, temp_r6);
    func_021153f4(0, temp_r5);
    func_02115398(0, temp_r4_2);
    func_02114cec(0, 0, 0);
    func_02114cec(0, 1, 0);
    func_02114cec(0, 2, 0);
    func_02114cec(0, 4, 0);
    func_02114cec(0, 5, 0);
    func_02114cec(0, 3, 1);
}
