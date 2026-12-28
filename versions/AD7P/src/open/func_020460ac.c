#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;
void func_02046134(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020460ac(Obj *arg0) {
    s32 t;
    s32 c;

    arg0->unk_12e  = 0x8000;
    t              = (*data_0214fc88 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214fc88 = t;
    func_02046134((s32) arg0, 1, 0xc, (s32) arg0 + 0x330, c, 0x2e7);
}
