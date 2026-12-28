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

s32 func_02081198(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_020bc3c4(void);
void func_0208ec84(s32 arg0, s32 arg1, s32 *arg2);
s32 func_0209d394(void *, M2C_UNK, M2C_UNK, s32);
void func_020bd7f8(s32);
void func_020aace4(s16);
void func_020e4bc8(s32);

void func_020e4ad0(Obj *arg0) {
    Vec vec;
    Unk1 *emtr;

    emtr = (Unk1 *) (arg0->unk_214);
    func_0208ec84(func_020bc3c4(), (s32) ((s8 *) (s32) arg0 + 0xBC), vec.v);
    func_0209d394((s8 *) (s32) arg0 + 0x190, 6, arg0->unk_24, (s32) vec.v);
    emtr->unk_14            = 1;
    data_0215be14           = arg0->unk_24;
    *(Vec *) &data_0215be18 = *(Vec *) ((s8 *) (s32) arg0 + 0xBC);
    switch (emtr->unk_00) {
        case 0:
            func_02081198(emtr->unk_18, 1, func_020e4bc8);
            break;
        case 1:
            func_02081198(emtr->unk_18, 2, func_020e4bc8);
            break;
        case 2:
            func_02081198(emtr->unk_18, 0, func_020e4bc8);
            break;
    }
    func_02081198(emtr->unk_18, 3, func_020e4bc8);
    func_02081198(emtr->unk_18, 4, func_020e4bc8);
    func_020bd7f8((s32) arg0);
    func_020aace4(arg0->unk_94);
}
