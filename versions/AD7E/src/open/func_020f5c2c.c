#include "m2c.h"

#include "globals.h"

extern s32 data_02147c68;
extern s32 data_02147c78;
extern s32 data_02147c88;
extern s32 data_02147ca0;
extern s32 data_02147c44;
extern s32 data_02147c00;
extern s32 data_02147c14;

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
s16 func_ov006_02161eac(s16);
M2C_UNK func_020eb9b4(M2C_UNK, void *);
void func_020eff04(M2C_UNK, M2C_UNK);
void func_020eff38(M2C_UNK, M2C_UNK);
void func_020efd44(M2C_UNK, M2C_UNK);
void func_020efce8(M2C_UNK, M2C_UNK);
void func_020d8ba4(void *, s32, s32, s32, s32, s32, s32, s32);
void func_020f4dd0(void *, s32, void *, s32, s32, s32, s32);
void func_020f4bac(void *);
void func_020f4b10(void *);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f5c2c(Obj *arg0) {
    s16 t;
    M2C_UNK a;
    M2C_UNK b;
    M2C_UNK c;
    M2C_UNK d;

    arg0->unk_00  = 0;
    arg0->unk_b8  = ((Unk1 *) data_0215b894)->unk_64;
    t             = ((Unk1 *) data_0215b894)->unk_68;
    arg0->unk_bc  = t;
    arg0->unk_c0  = func_ov006_02161eac(t) * 100;
    arg0->unk_0c  = 0;
    arg0->unk_10  = 0;
    arg0->unk_14  = 0;
    arg0->unk_184 = 0;
    if (((Unk2 *) data_0215b8b4)->unk_a8 == 8) {
        func_020eff04(0, 0);
        func_020eff38(0, 0);
        func_020efd44(0, 0);
        func_020efce8(0, 0);
        return;
    }
    a = func_020eb9b4(0, &data_02147c68);
    b = func_020eb9b4(0, &data_02147c78);
    c = func_020eb9b4(0, &data_02147c88);
    d = func_020eb9b4(0, &data_02147ca0);
    func_020eff04(0, a);
    func_020eff38(0, b);
    func_020efd44(0, c);
    func_020efce8(0, d);
    func_020d8ba4((s8 *) (u8 *) arg0 + 0x18, 0, 0x18, 2, 2, arg0->unk_b8, 0, 0);
    func_020d8ba4((s8 *) (u8 *) arg0 + 0x40, 0, 0x18, 7, 4, arg0->unk_bc, 0, 0);
    func_020d8ba4((s8 *) (u8 *) arg0 + 0x68, 0, 0x18, 0xD, 4, arg0->unk_c0, 0, 0);
    func_020d8ba4((s8 *) (u8 *) arg0 + 0x90, 0, 0x22, 0x14, 4, arg0->unk_c0, 0, 0);
    func_020f4dd0((s8 *) (u8 *) arg0 + 0xC4, 0, &data_02147c44, 1, 0, -0x40, 0x10);
    func_020f4dd0((s8 *) (u8 *) arg0 + 0xE4, 0, &data_02147c00, 0, -0x100, 0, 0x10);
    func_020f4dd0((s8 *) (u8 *) arg0 + 0x104, 0, &data_02147c14, 0x11, 0, 0xC8, 0x10);
    func_020f4dd0((s8 *) (u8 *) arg0 + 0x124, 0, &data_02147c14, 0x11, 0x28, -0x6E, 0x10);
    func_020f4bac((s8 *) (u8 *) arg0 + 0xC4);
    func_020f4bac((s8 *) (u8 *) arg0 + 0xE4);
    func_020f4b10((s8 *) (u8 *) arg0 + 0x124);
    func_020f4bac((s8 *) (u8 *) arg0 + 0x104);
    func_020ef63c(0, 0x2C, 0);
}
