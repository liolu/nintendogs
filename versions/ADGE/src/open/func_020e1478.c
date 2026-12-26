#include "m2c.h"

typedef struct {
    u8 unk_00[0xd14];
    s32 unk_d14;
} Unk1;

typedef struct {
    void *unk_00;
} Obj;
extern void *data_02159e70;
extern void **data_0215a044;
void func_020e1478(void) {
    Unk1 *base;

    if (M2C_FIELD(M2C_FIELD(((Obj *) &data_0215a044)->unk_00, void **, 4), u16 *, 2) != 0) {
        base                          = (Unk1 *) ((s8 *) data_02159e70 + 0x1000);
        base->unk_d14 = 0xA;
    } else {
        base                          = (Unk1 *) ((s8 *) data_02159e70 + 0x1000);
        base->unk_d14 = 0xC;
    }
}
