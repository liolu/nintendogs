#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_0206c7bc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02101d88(void) {
    volatile u16 var;
    Obj *p = (Obj *) (data_0215be4c);

    p->unk_00 = 0;
    var       = 0;
    func_0206c7bc(var, (s32) data_0215be4c + 0x2948, 0x4A00);
}
