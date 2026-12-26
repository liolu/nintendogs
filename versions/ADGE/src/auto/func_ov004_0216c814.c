#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    u8 unk_08[0x3c];
    s16 unk_44;
} Obj;

void func_ov004_0216c814(s16 v) {
    Obj *a                              = (Obj *) (*(u8 **) &data_ov004_0216e3c4);
    a->unk_44                           = v;
    a                                   = (Obj *) (*(u8 **) &data_ov004_0216e3c4);
    *(s16 *) (*(u8 **) (u8 *) a + 0xDC) = v;
    a                                   = (Obj *) (*(u8 **) &data_ov004_0216e3c4);
    *(s16 *) (a->unk_04 + 0x88)         = v;
}
