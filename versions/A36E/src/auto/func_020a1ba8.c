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

void func_020445fc(M2C_UNK, M2C_UNK);
M2C_UNK func_02044898(M2C_UNK);
void func_0206c230(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0208a308(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020906f4(M2C_UNK);

void func_020a1ba8(s32 arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    temp_r5 = (Unk1 *) (((Obj *) data_021538b8)->unk_24);
    temp_r4 = func_02044898(0);
    func_0206c230(func_020906f4(arg0), (s32) temp_r5, 0x85C);
    func_020445fc(0, (s32) temp_r5);
    if (temp_r4 == 0) {
        return;
    }
    func_0208a308(temp_r4, (s32) temp_r5->unk_00, (s32) temp_r5->unk_02);
}
