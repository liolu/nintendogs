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

void func_020bf910(M2C_UNK, M2C_UNK);
s32 func_020bf9a4(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_0206baec(void);
void func_020fe744(s32 arg0, s32 arg1, s32 *arg2);
s32 func_02075590(M2C_UNK);
void func_0210d8dc(s32);

void func_0210d784(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_020bf910(data_02156a44 != NULL ? *data_02156a44 : 0, emtr->unk_1c);
    emtr->unk_1c            = 0;
    *(Vec *) &data_02156a38 = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    data_02156a34           = emtr->unk_0c >> 5;
    func_020bf9a4(data_02156a44 != NULL ? *data_02156a44 : 0, 0x14, func_0210d8dc);
    emtr->unk_04 = 0;
    func_020fe744(func_0206baec(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_0200a750((s8 *) (s32) arg0 + 0x190, 7, vec.v);
    func_02075590((s32) arg0);
}
