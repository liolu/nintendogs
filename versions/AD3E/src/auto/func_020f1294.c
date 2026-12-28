/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020ff0dc(M2C_UNK, M2C_UNK);
void func_0210334c(M2C_UNK, M2C_UNK);
void func_0210350c(M2C_UNK, M2C_UNK);
void func_02103540(M2C_UNK, M2C_UNK);

void func_020f1294(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_020ff0dc(0, (s32) &data_02144c60);
    temp_r5 = func_020ff0dc(0, (s32) &data_02144c74);
    temp_r4 = func_020ff0dc(0, (s32) &data_02144c88);
    func_0210350c(2, temp_r6);
    func_02103540(2, temp_r5);
    func_0210334c(2, temp_r4);
}
