#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

void func_ov004_021715ec(void) {
    Obj *p;

    p         = (Obj *) (((void **) data_ov004_02173224)[0]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_02173224)[1]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_02173224)[2]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_02173224)[3]);
    p->unk_20 = (u16) (p->unk_20 | 1);
}
