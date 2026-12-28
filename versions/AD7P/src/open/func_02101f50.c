#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0206cf80(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02101f50(s32 arg0) {
    volatile u16 pad1;
    volatile u16 pad2;
    Obj *p;

    pad1          = 0;
    data_0215bd7c = (void *) arg0;
    func_0206cf80(pad1, arg0, 0x734C);
    p         = (Obj *) data_0215bd7c;
    p->unk_00 = 0;
    pad2      = 0;
    func_0206cf80(pad2, (s32) data_0215bd7c + 0x2948, 0x4A00);
}
