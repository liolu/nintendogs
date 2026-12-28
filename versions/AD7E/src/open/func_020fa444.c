#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x10];
    s32 unk_14;
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x6c];
    s16 unk_94;
    u8 unk_96[0x17e];
    void *unk_214;
} Obj;

typedef struct {
    s32 v[3];
} Vec;

s32 func_0208192c(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_02091328(void);
void func_020b576c(s32 arg0, s32 arg1, s32 *arg2);
s32 func_02114310(void *, M2C_UNK, M2C_UNK, s32);
void func_0209275c(s32);
void func_020c7ee0(s16);
void func_020fa53c(s32);

void func_020fa444(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_020b576c(func_02091328(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_02114310((s8 *) (s32) arg0 + 0x190, 6, arg0->unk_24, (s32) vec.v);
    emtr->unk_14            = 1;
    data_0215ba50           = arg0->unk_24;
    *(Vec *) &data_0215ba54 = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    switch (emtr->unk_00) {
        case 0:
            func_0208192c(emtr->unk_18, 1, func_020fa53c);
            break;
        case 1:
            func_0208192c(emtr->unk_18, 2, func_020fa53c);
            break;
        case 2:
            func_0208192c(emtr->unk_18, 0, func_020fa53c);
            break;
    }
    func_0208192c(emtr->unk_18, 3, func_020fa53c);
    func_0208192c(emtr->unk_18, 4, func_020fa53c);
    func_0209275c((s32) arg0);
    func_020c7ee0(arg0->unk_94);
}
