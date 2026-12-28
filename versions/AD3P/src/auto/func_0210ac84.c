/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0210e9b4(M2C_UNK, M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112d44(M2C_UNK, M2C_UNK);
void func_02112da0(M2C_UNK, M2C_UNK);
void func_02112f60(M2C_UNK, M2C_UNK);
void func_02112f94(M2C_UNK, M2C_UNK);

void func_0210ac84(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6      = func_0210e9b4(0, (s32) &data_02147f44);
    temp_r5      = func_0210e9b4(0, (s32) &data_02147f58);
    temp_r4      = func_0210e9b4(0, (s32) &data_02147f70);
    func_02112f60(0, 0);
    func_02112f94(0, temp_r6);
    func_02112da0(0, temp_r5);
    func_02112d44(0, temp_r4);
    if (arg0->unk_00 == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_02112668(0, 2, var_r2);
    if (arg0->unk_00 == 2) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    func_02112668(0, 1, var_r2_2);
    if (arg0->unk_00 == 3) {
        var_r2_3 = 1;
    } else {
        var_r2_3 = 0;
    }
    func_02112668(0, 0, var_r2_3);
    if (arg0->unk_00 == 4) {
        var_r2_4 = 1;
    } else {
        var_r2_4 = 0;
    }
    func_02112668(0, 3, var_r2_4);
    func_02112668(0, 4, 0);
}
