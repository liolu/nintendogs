#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

void func_ov003_0216a208(void) {
    Obj *p;

    p         = (Obj *) (((void **) data_ov003_0216be24)[0]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov003_0216be24)[1]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov003_0216be24)[2]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov003_0216be24)[3]);
    p->unk_20 = (u16) (p->unk_20 | 1);
}
