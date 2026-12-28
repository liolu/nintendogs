/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0210f21c(M2C_UNK, M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02113550(M2C_UNK, M2C_UNK);
void func_021135ac(M2C_UNK, M2C_UNK);
void func_0211376c(M2C_UNK, M2C_UNK);
void func_021137a0(M2C_UNK, M2C_UNK);

void func_0211900c(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r4      = func_0210f21c(0, (s32) &data_0214ac28);
    temp_r6      = func_0210f21c(0, (s32) &data_0214ac38);
    temp_r5      = func_0210f21c(0, (s32) &data_0214ac48);
    temp_r4_2    = func_0210f21c(0, (s32) &data_0214ac60);
    func_0211376c(0, temp_r4);
    func_021137a0(0, temp_r6);
    func_021135ac(0, temp_r5);
    func_02113550(0, temp_r4_2);
    func_02112ea4(0, 0, 0);
    func_02112ea4(0, 1, 0);
    func_02112ea4(0, 2, 0);
    func_02112ea4(0, 4, 0);
    func_02112ea4(0, 5, 0);
    func_02112ea4(0, 3, 1);
}
