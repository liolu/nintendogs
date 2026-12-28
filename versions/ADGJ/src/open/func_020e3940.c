#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0209dbd4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e3940(void) {
    volatile u16 var;
    Obj *p = (Obj *) (data_021554ec);

    p->unk_00 = 0;
    var       = 0;
    func_0209dbd4(var, (s32) data_021554ec + 0x2948, 0x4A00);
}
