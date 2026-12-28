#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0206dfbc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a8f58(void) {
    volatile u16 var;
    Obj *p = (Obj *) (data_02153744);

    p->unk_00 = 0;
    var       = 0;
    func_0206dfbc(var, (s32) data_02153744 + 0x2948, 0x4A00);
}
