#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;
void func_020460c4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204603c(Obj *arg0) {
    s32 t;
    s32 c;

    arg0->unk_12e  = 0x8000;
    t              = (*data_0214f464 * 0x10DCD) + 1;
    c              = (u16) ((u32) ((u16) t * 0x32) >> 0x10) == 0;
    *data_0214f464 = t;
    func_020460c4((s32) arg0, 1, 0xc, (s32) arg0 + 0x330, c, 0x2e7);
}
