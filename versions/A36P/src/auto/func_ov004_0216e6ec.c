#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

void func_ov004_0216e6ec(void) {
    Obj *p;

    p         = (Obj *) (((void **) data_ov004_02170324)[0]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_02170324)[1]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_02170324)[2]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_02170324)[3]);
    p->unk_20 = (u16) (p->unk_20 | 1);
}
