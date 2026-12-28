#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    void *unk_214;
} Obj;

typedef struct {
    s32 v[3];
} Vec;

void func_02081104(M2C_UNK, M2C_UNK);
s32 func_02081198(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_020bc3c4(void);
void func_0208ec84(s32 arg0, s32 arg1, s32 *arg2);
s32 func_020c601c(M2C_UNK);
void func_020e5d5c(s32);

void func_020e5c04(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_02081104(data_0215be34 != NULL ? *data_0215be34 : 0, emtr->unk_1c);
    emtr->unk_1c            = 0;
    *(Vec *) &data_0215be28 = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    data_0215be24           = emtr->unk_0c >> 5;
    func_02081198(data_0215be34 != NULL ? *data_0215be34 : 0, 0x14, func_020e5d5c);
    emtr->unk_04 = 0;
    func_0208ec84(func_020bc3c4(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_0209d3f0((s8 *) (s32) arg0 + 0x190, 7, vec.v);
    func_020c601c((s32) arg0);
}
