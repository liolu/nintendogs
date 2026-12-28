#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0206dfbc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a8e58(s32 arg0) {
    volatile u16 pad1;
    volatile u16 pad2;
    Obj *p;

    pad1          = 0;
    data_02153744 = (void *) arg0;
    func_0206dfbc(pad1, arg0, 0x734C);
    p         = (Obj *) data_02153744;
    p->unk_00 = 0;
    pad2      = 0;
    func_0206dfbc(pad2, (s32) data_02153744 + 0x2948, 0x4A00);
}
