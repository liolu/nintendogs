#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

M2C_UNK func_0206b714(void *, s32, s32);

void func_ov021_0215c0e4(void) {
    Obj *a  = (Obj *) (*(u8 **) &data_ov021_0215c6a0);
    Unk1 *b = (Unk1 *) (a->unk_08);
    func_0206b714(b->unk_04, 0, *(u16 *) (u8 *) b << 3);
}
