/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0xc];
    s16 unk_14;
    s16 unk_16;
} Obj;

void func_020721a0(M2C_UNK, M2C_UNK);

extern M2C_UNK data_0215422c;

void func_02089248(void) {
    func_020721a0(((Obj *) &data_0215422c)->unk_04, (s32) ((Obj *) &data_0215422c)->unk_14);
    ((Obj *) &data_0215422c)->unk_16 = -1;
}
