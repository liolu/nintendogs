#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0xe];
    s16 unk_16;
} Obj;
M2C_UNK func_02073508(M2C_UNK *, M2C_UNK);
M2C_UNK func_020735e0(M2C_UNK);
M2C_UNK func_020740fc(M2C_UNK, M2C_UNK);
M2C_UNK func_020747c4(M2C_UNK *, M2C_UNK);
void func_020eeff0(s32 arg0) {
    Obj *p  = (Obj *) (&data_02154cb8);
    Unk1 *q = (Unk1 *) (&data_02154dc4);
    s32 temp_r4;
    s16 v;

    temp_r4 = p->unk_04;
    if (arg0 == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        ((void (*)(M2C_UNK)) func_02073508)(temp_r4);
    }
    v         = func_020735e0(temp_r4);
    p->unk_16 = v;
    func_020740fc(arg0, temp_r4);
    func_020747c4((M2C_UNK *) q, arg0);
    q->unk_0c = 1;
}
