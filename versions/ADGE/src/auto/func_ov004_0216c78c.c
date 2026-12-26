#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

extern void **data_ov004_0216e3c4;

void func_ov004_0216c78c(void) {
    Obj *p;

    p                          = (Obj *) (data_ov004_0216e3c4[0]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p                          = (Obj *) (data_ov004_0216e3c4[1]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p                          = (Obj *) (data_ov004_0216e3c4[2]);
    p->unk_20 = (u16) (p->unk_20 | 1);
    p                          = (Obj *) (data_ov004_0216e3c4[3]);
    p->unk_20 = (u16) (p->unk_20 | 1);
}
