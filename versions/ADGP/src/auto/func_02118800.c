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

void func_02118800(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r4      = func_0210e9b4(0, (s32) &data_0214a338);
    temp_r6      = func_0210e9b4(0, (s32) &data_0214a348);
    temp_r5      = func_0210e9b4(0, (s32) &data_0214a358);
    temp_r4_2    = func_0210e9b4(0, (s32) &data_0214a370);
    func_02112f60(0, temp_r4);
    func_02112f94(0, temp_r6);
    func_02112da0(0, temp_r5);
    func_02112d44(0, temp_r4_2);
    func_02112668(0, 0, 0);
    func_02112668(0, 1, 0);
    func_02112668(0, 2, 0);
    func_02112668(0, 4, 0);
    func_02112668(0, 5, 0);
    func_02112668(0, 3, 1);
}
