/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_0203fb00(M2C_UNK, M2C_UNK);
M2C_UNK func_0203fd9c(M2C_UNK);
void func_02067ff8(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0208d390(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020940b8(M2C_UNK);

void func_020a59dc(s32 arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    temp_r5 = (Unk1 *) (((Obj *) data_0215ca34)->unk_24);
    temp_r4 = func_0203fd9c(0);
    func_02067ff8(func_020940b8(arg0), (s32) temp_r5, 0x85C);
    func_0203fb00(0, (s32) temp_r5);
    if (temp_r4 == 0) {
        return;
    }
    func_0208d390(temp_r4, (s32) temp_r5->unk_00, (s32) temp_r5->unk_02);
}
