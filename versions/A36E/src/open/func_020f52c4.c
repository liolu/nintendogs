#include "m2c.h"

#include "globals.h"

extern s32 data_02144c6c;
extern s32 data_02144c7c;
extern s32 data_02144c8c;
extern s32 data_02144ca4;
extern s32 data_02144c48;
extern s32 data_02144c04;
extern s32 data_02144c18;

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
s16 func_ov006_0215e02c(s16);
M2C_UNK func_020eb1dc(M2C_UNK, void *);
void func_020ef69c(M2C_UNK, M2C_UNK);
void func_020ef6c8(M2C_UNK, M2C_UNK);
void func_020ef4f8(M2C_UNK, M2C_UNK);
void func_020ef4a4(M2C_UNK, M2C_UNK);
void func_020d9754(void *, s32, s32, s32, s32, s32, s32, s32);
void func_020f446c(void *, s32, void *, s32, s32, s32, s32);
void func_020f4248(void *);
void func_020f41ac(void *);
void func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f52c4(Obj *arg0) {
    s16 t;
    M2C_UNK a;
    M2C_UNK b;
    M2C_UNK c;
    M2C_UNK d;

    arg0->unk_00  = 0;
    arg0->unk_b8  = ((Unk1 *) data_021538d8)->unk_64;
    t             = ((Unk1 *) data_021538d8)->unk_68;
    arg0->unk_bc  = t;
    arg0->unk_c0  = func_ov006_0215e02c(t) * 100;
    arg0->unk_0c  = 0;
    arg0->unk_10  = 0;
    arg0->unk_14  = 0;
    arg0->unk_184 = 0;
    if (((Unk2 *) data_02154940)->unk_a8 == 8) {
        func_020ef69c(0, 0);
        func_020ef6c8(0, 0);
        func_020ef4f8(0, 0);
        func_020ef4a4(0, 0);
        return;
    }
    a = func_020eb1dc(0, &data_02144c6c);
    b = func_020eb1dc(0, &data_02144c7c);
    c = func_020eb1dc(0, &data_02144c8c);
    d = func_020eb1dc(0, &data_02144ca4);
    func_020ef69c(0, a);
    func_020ef6c8(0, b);
    func_020ef4f8(0, c);
    func_020ef4a4(0, d);
    func_020d9754((s8 *) (u8 *) arg0 + 0x18, 0, 0x18, 2, 2, arg0->unk_b8, 0, 0);
    func_020d9754((s8 *) (u8 *) arg0 + 0x40, 0, 0x18, 7, 4, arg0->unk_bc, 0, 0);
    func_020d9754((s8 *) (u8 *) arg0 + 0x68, 0, 0x18, 0xD, 4, arg0->unk_c0, 0, 0);
    func_020d9754((s8 *) (u8 *) arg0 + 0x90, 0, 0x22, 0x14, 4, arg0->unk_c0, 0, 0);
    func_020f446c((s8 *) (u8 *) arg0 + 0xC4, 0, &data_02144c48, 1, 0, -0x40, 0x10);
    func_020f446c((s8 *) (u8 *) arg0 + 0xE4, 0, &data_02144c04, 0, -0x100, 0, 0x10);
    func_020f446c((s8 *) (u8 *) arg0 + 0x104, 0, &data_02144c18, 0x11, 0, 0xC8, 0x10);
    func_020f446c((s8 *) (u8 *) arg0 + 0x124, 0, &data_02144c18, 0x11, 0x28, -0x6E, 0x10);
    func_020f4248((s8 *) (u8 *) arg0 + 0xC4);
    func_020f4248((s8 *) (u8 *) arg0 + 0xE4);
    func_020f41ac((s8 *) (u8 *) arg0 + 0x124);
    func_020f4248((s8 *) (u8 *) arg0 + 0x104);
    func_020eee24(0, 0x2C, 0);
}
