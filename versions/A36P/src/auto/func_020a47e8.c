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

void func_02044a30(M2C_UNK, M2C_UNK);
M2C_UNK func_02044ccc(M2C_UNK);
void func_0206c7d4(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0208cae4(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020931a8(M2C_UNK);

void func_020a47e8(s32 arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    temp_r5 = (Unk1 *) (((Obj *) data_02159424)->unk_24);
    temp_r4 = func_02044ccc(0);
    func_0206c7d4(func_020931a8(arg0), (s32) temp_r5, 0x85C);
    func_02044a30(0, (s32) temp_r5);
    if (temp_r4 == 0) {
        return;
    }
    func_0208cae4(temp_r4, (s32) temp_r5->unk_00, (s32) temp_r5->unk_02);
}
