#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0206cbc4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210c1f0(void) {
    volatile u16 var;
    Obj *p = (Obj *) (data_02159f0c);

    p->unk_00 = 0;
    var       = 0;
    func_0206cbc4(var, (s32) data_02159f0c + 0x2948, 0x4A00);
}
