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

void func_020848ec(M2C_UNK, M2C_UNK);
s32 func_02084980(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_0210634c(void);
void func_020c45ec(s32 arg0, s32 arg1, s32 *arg2);
s32 func_0210fdf8(M2C_UNK);
void func_020d3a80(s32);

void func_020d3928(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_020848ec(data_02154c9c != NULL ? *data_02154c9c : 0, emtr->unk_1c);
    emtr->unk_1c            = 0;
    *(Vec *) &data_02154c90 = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    data_02154c8c           = emtr->unk_0c >> 5;
    func_02084980(data_02154c9c != NULL ? *data_02154c9c : 0, 0x14, func_020d3a80);
    emtr->unk_04 = 0;
    func_020c45ec(func_0210634c(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_020ec1e0((s8 *) (s32) arg0 + 0x190, 7, vec.v);
    func_0210fdf8((s32) arg0);
}
