#include "m2c.h"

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
M2C_UNK func_020721a0(M2C_UNK *, M2C_UNK);
M2C_UNK func_02072278(M2C_UNK);
M2C_UNK func_02073034(M2C_UNK, M2C_UNK);
M2C_UNK func_020733c0(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_0215422c;
extern M2C_UNK data_0215433c;
void func_0208e7a4(s32 arg0) {
    Obj *p = (Obj *) (&data_0215422c);
    Unk1 *q = (Unk1 *) (&data_0215433c);
    s32 temp_r4;
    s16 v;

    temp_r4 = p->unk_04;
    if (arg0 == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        ((void (*)(M2C_UNK)) func_020721a0)(temp_r4);
    }
    v                          = func_02072278(temp_r4);
    p->unk_16 = v;
    func_02073034(arg0, temp_r4);
    func_020733c0((M2C_UNK *) q, arg0);
    q->unk_0c = 1;
}
