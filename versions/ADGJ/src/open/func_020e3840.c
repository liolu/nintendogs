#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0209dbd4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e3840(s32 arg0) {
    volatile u16 pad1;
    volatile u16 pad2;
    Obj *p;

    pad1          = 0;
    data_021554ec = (void *) arg0;
    func_0209dbd4(pad1, arg0, 0x734C);
    p         = (Obj *) data_021554ec;
    p->unk_00 = 0;
    pad2      = 0;
    func_0209dbd4(pad2, (s32) data_021554ec + 0x2948, 0x4A00);
}
