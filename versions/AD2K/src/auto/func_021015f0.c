/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_021111c0(M2C_UNK, M2C_UNK);
void func_021153f4(M2C_UNK, M2C_UNK);
void func_021155b4(M2C_UNK, M2C_UNK);
void func_021155e8(M2C_UNK, M2C_UNK);

void func_021015f0(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_021111c0(0, (s32) &data_02149f00);
    temp_r5 = func_021111c0(0, (s32) &data_02149f14);
    temp_r4 = func_021111c0(0, (s32) &data_02149f28);
    func_021155b4(2, temp_r6);
    func_021155e8(2, temp_r5);
    func_021153f4(2, temp_r4);
}
