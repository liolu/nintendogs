/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_02044710(M2C_UNK, M2C_UNK);
M2C_UNK func_020449ac(M2C_UNK);
void func_0206cbdc(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020c7b00(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020ce084(M2C_UNK);

extern void *data_0215a044;

void func_0210de44(s32 arg0) {
    s32 temp_r4;
    Unk1 *temp_r5;

    temp_r5 = (Unk1 *) (((Obj *) data_0215a044)->unk_24);
    temp_r4 = func_020449ac(0);
    func_0206cbdc(func_020ce084(arg0), (s32) temp_r5, 0x85C);
    func_02044710(0, (s32) temp_r5);
    if (temp_r4 == 0) {
        return;
    }
    func_020c7b00(temp_r4, (s32) temp_r5->unk_00, (s32) temp_r5->unk_02);
}
