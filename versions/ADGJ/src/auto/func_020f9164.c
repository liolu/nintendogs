/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_020ef630(M2C_UNK, M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f374c(M2C_UNK, M2C_UNK);
void func_020f37a8(M2C_UNK, M2C_UNK);
void func_020f3964(M2C_UNK, M2C_UNK);
void func_020f3998(M2C_UNK, M2C_UNK);

void func_020f9164(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r4      = func_020ef630(0, (s32) &data_02142fa8);
    temp_r6      = func_020ef630(0, (s32) &data_02142fb8);
    temp_r5      = func_020ef630(0, (s32) &data_02142fc8);
    temp_r4_2    = func_020ef630(0, (s32) &data_02142fe0);
    func_020f3964(0, temp_r4);
    func_020f3998(0, temp_r6);
    func_020f37a8(0, temp_r5);
    func_020f374c(0, temp_r4_2);
    func_020f309c(0, 0, 0);
    func_020f309c(0, 1, 0);
    func_020f309c(0, 2, 0);
    func_020f309c(0, 4, 0);
    func_020f309c(0, 5, 0);
    func_020f309c(0, 3, 1);
}
