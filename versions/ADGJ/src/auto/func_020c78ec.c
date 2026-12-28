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

void func_0204dd4c(M2C_UNK, M2C_UNK);
M2C_UNK func_0204dfe8(M2C_UNK);
void func_0209dbec(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020fc6b4(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02102740(M2C_UNK);

void func_020c78ec(s32 arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    temp_r5 = (Unk1 *) (((Obj *) data_021554a8)->unk_24);
    temp_r4 = func_0204dfe8(0);
    func_0209dbec(func_02102740(arg0), (s32) temp_r5, 0x85C);
    func_0204dd4c(0, (s32) temp_r5);
    if (temp_r4 == 0) {
        return;
    }
    func_020fc6b4(temp_r4, (s32) temp_r5->unk_00, (s32) temp_r5->unk_02);
}
