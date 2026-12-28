#include "m2c.h"

#include "globals.h"

extern s32 data_0214acdc;
extern s32 data_0214acec;
extern s32 data_0214acfc;
extern s32 data_0214ad14;
extern s32 data_0214acb8;
extern s32 data_0214ac74;
extern s32 data_0214ac88;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk2;

typedef struct {
    u8 unk_00[0x64];
    s16 unk_64;
    u8 unk_66[0x2];
    s16 unk_68;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0xa0];
    s32 unk_b8;
    s32 unk_bc;
    s32 unk_c0;
    u8 unk_c4[0xc0];
    s32 unk_184;
} Obj;
s16 func_ov006_02161f6c(s16);
M2C_UNK func_0210f21c(M2C_UNK, void *);
void func_0211376c(M2C_UNK, M2C_UNK);
void func_021137a0(M2C_UNK, M2C_UNK);
void func_021135ac(M2C_UNK, M2C_UNK);
void func_02113550(M2C_UNK, M2C_UNK);
void func_020fc380(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02118638(void *, s32, void *, s32, s32, s32, s32);
void func_02118414(void *);
void func_02118378(void *);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02119494(Obj *arg0) {
    s16 t;
    M2C_UNK a;
    M2C_UNK b;
    M2C_UNK c;
    M2C_UNK d;

    arg0->unk_00  = 0;
    arg0->unk_b8  = ((Unk1 *) data_02159b2c)->unk_64;
    t             = ((Unk1 *) data_02159b2c)->unk_68;
    arg0->unk_bc  = t;
    arg0->unk_c0  = func_ov006_02161f6c(t) * 100;
    arg0->unk_0c  = 0;
    arg0->unk_10  = 0;
    arg0->unk_14  = 0;
    arg0->unk_184 = 0;
    if (((Unk2 *) data_0215bd78)->unk_a8 == 8) {
        func_0211376c(0, 0);
        func_021137a0(0, 0);
        func_021135ac(0, 0);
        func_02113550(0, 0);
        return;
    }
    a = func_0210f21c(0, &data_0214acdc);
    b = func_0210f21c(0, &data_0214acec);
    c = func_0210f21c(0, &data_0214acfc);
    d = func_0210f21c(0, &data_0214ad14);
    func_0211376c(0, a);
    func_021137a0(0, b);
    func_021135ac(0, c);
    func_02113550(0, d);
    func_020fc380((s8 *) (u8 *) arg0 + 0x18, 0, 0x18, 2, 2, arg0->unk_b8, 0, 0);
    func_020fc380((s8 *) (u8 *) arg0 + 0x40, 0, 0x18, 7, 4, arg0->unk_bc, 0, 0);
    func_020fc380((s8 *) (u8 *) arg0 + 0x68, 0, 0x18, 0xD, 4, arg0->unk_c0, 0, 0);
    func_020fc380((s8 *) (u8 *) arg0 + 0x90, 0, 0x22, 0x14, 4, arg0->unk_c0, 0, 0);
    func_02118638((s8 *) (u8 *) arg0 + 0xC4, 0, &data_0214acb8, 1, 0, -0x40, 0x10);
    func_02118638((s8 *) (u8 *) arg0 + 0xE4, 0, &data_0214ac74, 0, -0x100, 0, 0x10);
    func_02118638((s8 *) (u8 *) arg0 + 0x104, 0, &data_0214ac88, 0x11, 0, 0xC8, 0x10);
    func_02118638((s8 *) (u8 *) arg0 + 0x124, 0, &data_0214ac88, 0x11, 0x28, -0x6E, 0x10);
    func_02118414((s8 *) (u8 *) arg0 + 0xC4);
    func_02118414((s8 *) (u8 *) arg0 + 0xE4);
    func_02118378((s8 *) (u8 *) arg0 + 0x124);
    func_02118414((s8 *) (u8 *) arg0 + 0x104);
    func_02112ea4(0, 0x2C, 0);
}
