#include "m2c.h"

#include "globals.h"

extern s32 data_02140c78;
extern s32 data_02140c88;
extern s32 data_02140c98;
extern s32 data_02140cb0;
extern s32 data_02140c54;
extern s32 data_02140c10;
extern s32 data_02140c24;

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
s16 func_ov005_0215dc68(s16);
M2C_UNK func_020b5024(M2C_UNK, void *);
void func_020b93d4(M2C_UNK, M2C_UNK);
void func_020b9408(M2C_UNK, M2C_UNK);
void func_020b9218(M2C_UNK, M2C_UNK);
void func_020b91bc(M2C_UNK, M2C_UNK);
void func_020a36f8(void *, s32, s32, s32, s32, s32, s32, s32);
void func_020be204(void *, s32, void *, s32, s32, s32, s32);
void func_020bdfe0(void *);
void func_020bdf44(void *);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020bf05c(Obj *arg0) {
    s16 t;
    M2C_UNK a;
    M2C_UNK b;
    M2C_UNK c;
    M2C_UNK d;

    arg0->unk_00  = 0;
    arg0->unk_b8  = ((Unk1 *) data_02153720)->unk_64;
    t             = ((Unk1 *) data_02153720)->unk_68;
    arg0->unk_bc  = t;
    arg0->unk_c0  = func_ov005_0215dc68(t) * 100;
    arg0->unk_0c  = 0;
    arg0->unk_10  = 0;
    arg0->unk_14  = 0;
    arg0->unk_184 = 0;
    if (((Unk2 *) data_02153740)->unk_a8 == 8) {
        func_020b93d4(0, 0);
        func_020b9408(0, 0);
        func_020b9218(0, 0);
        func_020b91bc(0, 0);
        return;
    }
    a = func_020b5024(0, &data_02140c78);
    b = func_020b5024(0, &data_02140c88);
    c = func_020b5024(0, &data_02140c98);
    d = func_020b5024(0, &data_02140cb0);
    func_020b93d4(0, a);
    func_020b9408(0, b);
    func_020b9218(0, c);
    func_020b91bc(0, d);
    func_020a36f8((s8 *) (u8 *) arg0 + 0x18, 0, 0x18, 2, 2, arg0->unk_b8, 0, 0);
    func_020a36f8((s8 *) (u8 *) arg0 + 0x40, 0, 0x18, 7, 4, arg0->unk_bc, 0, 0);
    func_020a36f8((s8 *) (u8 *) arg0 + 0x68, 0, 0x18, 0xD, 4, arg0->unk_c0, 0, 0);
    func_020a36f8((s8 *) (u8 *) arg0 + 0x90, 0, 0x22, 0x14, 4, arg0->unk_c0, 0, 0);
    func_020be204((s8 *) (u8 *) arg0 + 0xC4, 0, &data_02140c54, 1, 0, -0x40, 0x10);
    func_020be204((s8 *) (u8 *) arg0 + 0xE4, 0, &data_02140c10, 0, -0x100, 0, 0x10);
    func_020be204((s8 *) (u8 *) arg0 + 0x104, 0, &data_02140c24, 0x11, 0, 0xC8, 0x10);
    func_020be204((s8 *) (u8 *) arg0 + 0x124, 0, &data_02140c24, 0x11, 0x28, -0x6E, 0x10);
    func_020bdfe0((s8 *) (u8 *) arg0 + 0xC4);
    func_020bdfe0((s8 *) (u8 *) arg0 + 0xE4);
    func_020bdf44((s8 *) (u8 *) arg0 + 0x124);
    func_020bdfe0((s8 *) (u8 *) arg0 + 0x104);
    func_020b8b0c(0, 0x2C, 0);
}
