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

void func_02081898(M2C_UNK, M2C_UNK);
s32 func_0208192c(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_02091328(void);
void func_020b576c(s32 arg0, s32 arg1, s32 *arg2);
s32 func_0209af80(M2C_UNK);
void func_020fb6d0(s32);

void func_020fb578(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_02081898(data_0215ba70 != NULL ? *data_0215ba70 : 0, emtr->unk_1c);
    emtr->unk_1c            = 0;
    *(Vec *) &data_0215ba64 = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    data_0215ba60           = emtr->unk_0c >> 5;
    func_0208192c(data_0215ba70 != NULL ? *data_0215ba70 : 0, 0x14, func_020fb6d0);
    emtr->unk_04 = 0;
    func_020b576c(func_02091328(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_0211436c((s8 *) (s32) arg0 + 0x190, 7, vec.v);
    func_0209af80((s32) arg0);
}
