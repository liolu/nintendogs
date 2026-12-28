/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_02118ac4(M2C_UNK, M2C_UNK);
void func_0211c028(void);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211c7dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211ccd8(M2C_UNK, M2C_UNK);
void func_0211cd34(M2C_UNK, M2C_UNK);
void func_0211cef4(M2C_UNK, M2C_UNK);
void func_0211cf28(M2C_UNK, M2C_UNK);

void func_02124c70(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6      = func_02118ac4(0, (s32) &data_0214a644);
    temp_r5      = func_02118ac4(0, (s32) &data_0214a654);
    temp_r4      = func_02118ac4(0, (s32) &data_0214a668);
    func_0211cef4(0, 0);
    func_0211cf28(0, temp_r6);
    func_0211cd34(0, temp_r5);
    func_0211ccd8(0, temp_r4);
    func_0211c5fc(0, 1, 1);
    func_0211c5fc(0, 0, 0);
    func_0211c028();
    func_0211c7dc(0, 1, -0x100, 0);
}
