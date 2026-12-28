#include "m2c.h"

typedef struct {
    u16 unk_00;
} Obj;
void func_02095428(Obj *arg0) {
    volatile u16 var = 0;

    func_0206cfac(var, (s32) arg0, 0x85C);
    arg0->unk_00 = 0xFFFF;
}
