#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_02067fe0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02102bb4(void) {
    volatile u16 var;
    Obj *p = (Obj *) (data_0215ec9c);

    p->unk_00 = 0;
    var       = 0;
    func_02067fe0(var, (s32) data_0215ec9c + 0x2948, 0x4A00);
}
