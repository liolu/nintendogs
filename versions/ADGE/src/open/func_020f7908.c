#include "m2c.h"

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

void func_02081174(M2C_UNK, M2C_UNK);
s32 func_02081208(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_020a5fcc(void);
void func_020c9bf0(s32 arg0, s32 arg1, s32 *arg2);
s32 func_020afc24(M2C_UNK);
void func_020f7a60(s32);

extern s32 *data_0215a02c;
extern s16 data_0215a01c;
extern M2C_UNK data_0215a020;

void func_020f7908(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_02081174(data_0215a02c != NULL ? *data_0215a02c : 0, emtr->unk_1c);
    emtr->unk_1c = 0;
    *(Vec *) &data_0215a020      = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    data_0215a01c                = emtr->unk_0c >> 5;
    func_02081208(data_0215a02c != NULL ? *data_0215a02c : 0, 0x14, func_020f7a60);
    emtr->unk_04 = 0;
    func_020c9bf0(func_020a5fcc(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_0208b908((s8 *) (s32) arg0 + 0x190, 7, vec.v);
    func_020afc24((s32) arg0);
}
