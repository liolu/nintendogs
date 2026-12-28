#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0206c218(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020def84(void) {
    volatile u16 var;
    Obj *p = (Obj *) (data_02154944);

    p->unk_00 = 0;
    var       = 0;
    func_0206c218(var, (s32) data_02154944 + 0x2948, 0x4A00);
}
