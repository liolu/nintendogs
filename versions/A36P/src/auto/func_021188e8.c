/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0210e968(M2C_UNK, M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112e74(M2C_UNK, M2C_UNK);
void func_02112ed0(M2C_UNK, M2C_UNK);
void func_02113090(M2C_UNK, M2C_UNK);
void func_021130c4(M2C_UNK, M2C_UNK);

void func_021188e8(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r4      = func_0210e968(0, (s32) &data_0214a40c);
    temp_r6      = func_0210e968(0, (s32) &data_0214a41c);
    temp_r5      = func_0210e968(0, (s32) &data_0214a42c);
    temp_r4_2    = func_0210e968(0, (s32) &data_0214a444);
    func_02113090(0, temp_r4);
    func_021130c4(0, temp_r6);
    func_02112ed0(0, temp_r5);
    func_02112e74(0, temp_r4_2);
    func_02112798(0, 0, 0);
    func_02112798(0, 1, 0);
    func_02112798(0, 2, 0);
    func_02112798(0, 4, 0);
    func_02112798(0, 5, 0);
    func_02112798(0, 3, 1);
}
