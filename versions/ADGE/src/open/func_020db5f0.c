#include "m2c.h"

typedef struct {
    u16 unk_00;
} Obj;
extern void *data_02159e74;
void func_0206cbc4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020db5f0(void) {
    volatile u16 var;
    Obj *p = (Obj *) (data_02159e74);

    p->unk_00 = 0;
    var                    = 0;
    func_0206cbc4(var, (s32) data_02159e74 + 0x2948, 0x4A00);
}
