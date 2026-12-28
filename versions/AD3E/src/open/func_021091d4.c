#include "m2c.h"

#include "globals.h"

extern s32 data_021473d4;
extern s32 data_021473e4;
extern s32 data_021473f4;
extern s32 data_0214740c;
extern s32 data_021473b0;
extern s32 data_0214736c;
extern s32 data_02147380;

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
s16 func_ov006_021600ec(s16);
M2C_UNK func_020ff0dc(M2C_UNK, void *);
void func_0210350c(M2C_UNK, M2C_UNK);
void func_02103540(M2C_UNK, M2C_UNK);
void func_0210334c(M2C_UNK, M2C_UNK);
void func_021032f0(M2C_UNK, M2C_UNK);
void func_020ecdcc(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02108378(void *, s32, void *, s32, s32, s32, s32);
void func_02108154(void *);
void func_021080b8(void *);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021091d4(Obj *arg0) {
    s16 t;
    M2C_UNK a;
    M2C_UNK b;
    M2C_UNK c;
    M2C_UNK d;

    arg0->unk_00  = 0;
    arg0->unk_b8  = ((Unk1 *) data_02159e94)->unk_64;
    t             = ((Unk1 *) data_02159e94)->unk_68;
    arg0->unk_bc  = t;
    arg0->unk_c0  = func_ov006_021600ec(t) * 100;
    arg0->unk_0c  = 0;
    arg0->unk_10  = 0;
    arg0->unk_14  = 0;
    arg0->unk_184 = 0;
    if (((Unk2 *) data_02159eb4)->unk_a8 == 8) {
        func_0210350c(0, 0);
        func_02103540(0, 0);
        func_0210334c(0, 0);
        func_021032f0(0, 0);
        return;
    }
    a = func_020ff0dc(0, &data_021473d4);
    b = func_020ff0dc(0, &data_021473e4);
    c = func_020ff0dc(0, &data_021473f4);
    d = func_020ff0dc(0, &data_0214740c);
    func_0210350c(0, a);
    func_02103540(0, b);
    func_0210334c(0, c);
    func_021032f0(0, d);
    func_020ecdcc((s8 *) (u8 *) arg0 + 0x18, 0, 0x18, 2, 2, arg0->unk_b8, 0, 0);
    func_020ecdcc((s8 *) (u8 *) arg0 + 0x40, 0, 0x18, 7, 4, arg0->unk_bc, 0, 0);
    func_020ecdcc((s8 *) (u8 *) arg0 + 0x68, 0, 0x18, 0xD, 4, arg0->unk_c0, 0, 0);
    func_020ecdcc((s8 *) (u8 *) arg0 + 0x90, 0, 0x22, 0x14, 4, arg0->unk_c0, 0, 0);
    func_02108378((s8 *) (u8 *) arg0 + 0xC4, 0, &data_021473b0, 1, 0, -0x40, 0x10);
    func_02108378((s8 *) (u8 *) arg0 + 0xE4, 0, &data_0214736c, 0, -0x100, 0, 0x10);
    func_02108378((s8 *) (u8 *) arg0 + 0x104, 0, &data_02147380, 0x11, 0, 0xC8, 0x10);
    func_02108378((s8 *) (u8 *) arg0 + 0x124, 0, &data_02147380, 0x11, 0x28, -0x6E, 0x10);
    func_02108154((s8 *) (u8 *) arg0 + 0xC4);
    func_02108154((s8 *) (u8 *) arg0 + 0xE4);
    func_021080b8((s8 *) (u8 *) arg0 + 0x124);
    func_02108154((s8 *) (u8 *) arg0 + 0x104);
    func_02102c14(0, 0x2C, 0);
}
