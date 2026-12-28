#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

void func_ov004_0216a6cc(void) {
    Obj *p;

    p         = (Obj *) (((void **) data_ov004_0216c304)[0]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_0216c304)[1]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_0216c304)[2]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p         = (Obj *) (((void **) data_ov004_0216c304)[3]);
    p->unk_20 = (u16) (p->unk_20 | 1);
}
