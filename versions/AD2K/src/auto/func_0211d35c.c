/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_021111c0(M2C_UNK, M2C_UNK);
void func_02114710(void);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114ecc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02115398(M2C_UNK, M2C_UNK);
void func_021153f4(M2C_UNK, M2C_UNK);
void func_021155b4(M2C_UNK, M2C_UNK);
void func_021155e8(M2C_UNK, M2C_UNK);

void func_0211d35c(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6      = func_021111c0(0, (s32) &data_0214e1e4);
    temp_r5      = func_021111c0(0, (s32) &data_0214e1f4);
    temp_r4      = func_021111c0(0, (s32) &data_0214e208);
    func_021155b4(0, 0);
    func_021155e8(0, temp_r6);
    func_021153f4(0, temp_r5);
    func_02115398(0, temp_r4);
    func_02114cec(0, 1, 1);
    func_02114cec(0, 0, 0);
    func_02114710();
    func_02114ecc(0, 1, -0x100, 0);
}
