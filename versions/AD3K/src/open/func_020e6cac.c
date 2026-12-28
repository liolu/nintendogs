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

void func_0207c960(M2C_UNK, M2C_UNK);
s32 func_0207c9f4(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_020bd48c(void);
void func_0208f484(s32 arg0, s32 arg1, s32 *arg2);
s32 func_020c70e4(M2C_UNK);
void func_020e6e04(s32);

void func_020e6cac(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_0207c960(data_0215ec84 != NULL ? *data_0215ec84 : 0, emtr->unk_1c);
    emtr->unk_1c            = 0;
    *(Vec *) &data_0215ec78 = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    data_0215ec74           = emtr->unk_0c >> 5;
    func_0207c9f4(data_0215ec84 != NULL ? *data_0215ec84 : 0, 0x14, func_020e6e04);
    emtr->unk_04 = 0;
    func_0208f484(func_020bd48c(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_0209e5c4((s8 *) (s32) arg0 + 0x190, 7, vec.v);
    func_020c70e4((s32) arg0);
}
