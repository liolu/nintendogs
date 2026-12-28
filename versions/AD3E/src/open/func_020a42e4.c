#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
} Unk4;

typedef struct {
    s32 unk_00;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    u8 unk_8c[0x8];
    s32 unk_94;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

typedef struct {
    s32 w[4];
} Q4;

void func_020ff1b4(s32);
s32 func_020ff0dc(s32, void *);
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_021034d8(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
void func_020ed458(s32, void *, void *, void *, void *);
void func_02102608(s32, s32);
void func_02102dd4(s32, s32, s32);
void func_020ed59c(s32, s32, s32);
void func_020f2774(void);
s32 func_020f2314(s32, s32, s32, s32, s32);
void func_020f1d00(s32, s32);
void func_020f18dc(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_01ffdb08(s16);
s32 func_02023778(s32, s16);
void *func_02024104(s32, s16);
void func_0209ff1c(s32, s32, void *, void *, s32, s32, s32, s32, s32);
s32 func_020449c4(s32);
void func_02102c14(s32, s32, s32);
void func_020d2c64(s32, s32, s32, void *, s32);
void func_020f9614(s32);

extern void func_020a4680(void);
extern void func_020a4704(void);

#pragma opt_strength_reduction off
void func_020a42e4(Unk2 *arg0) {
    s32 h0;
    Unk1 *r4;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 v;
    s32 i;
    s32 j;
    Unk3 *cnt;
    u16 a[3];
    Q4 b;

    r4 = (Unk1 *) ((s8 *) arg0 + 0x1D10);
    func_020ff1b4(0x42);
    h0 = func_020ff0dc(0x42, data_0213e528);
    h1 = func_020ff0dc(0x42, data_0213e538);
    h2 = func_020ff0dc(0x42, data_0213e548);
    h3 = func_020ff0dc(0x42, data_0213e558);
    h4 = func_020ff0dc(0x42, data_0213e574);
    func_0210350c(2, h0);
    func_02103540(2, h1);
    func_021034d8(2, h2);
    func_0210334c(2, h3);
    func_021032f0(2, h4);
    func_020ed458(0x42, data_0213e58c, data_0213e5a4, data_0213e5bc, data_0213e5d8);
    M2C_FIELD((s8 *) data_02159eb4 + 0xc000, s32 *, 0x838) = 4;
    M2C_FIELD((s8 *) data_02159eb4 + 0xc000, s32 *, 0x83c) = 0;
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x15, 1);
    func_020ed59c(2, 0, 2);
    func_020f2774();
    func_020f2314(0, h3, h1, 0x15, 0);
    func_020f1d00(0, 0x15);
    func_020f18dc(0, h2, 0x15, 0, ((Obj *) data_02159e30)->unk_0c, 0xf6e, 0, (s32) func_020a4704);
    for (i = 0; i < 6; i++) {
        func_020f2314(0, h3, h1, i + 0x16, 0);
    }
    handle = func_01ffdb08((s16) r4->unk_00);
    for (i = 0; i < 0xf; i++) {
        M2C_FIELD((s8 *) arg0 + i * 2, s16 *, 0x68) = -1;
    }
    arg0->unk_88 = 0;
    cnt          = (Unk3 *) ((s8 *) arg0 + 0x88);
    for (j = 0; j < 0x14; j++) {
        if (func_02023778(handle, (s16) j) == 2) {
            if (*(u16 *) func_02024104(handle, (s16) j) != 1) {
                M2C_FIELD((s8 *) arg0 + arg0->unk_88 * 2, u16 *, 0x68) = j;
                cnt->unk_00++;
            }
        }
    }
    r4->unk_04 = 0;
    a[0]       = ((Unk4 *) data_0213e4dc)->unk_00;
    a[1]       = ((Unk4 *) data_0213e4dc)->unk_02;
    a[2]       = ((Unk4 *) data_0213e4dc)->unk_04;
    b          = *(Q4 *) data_0213e4e4;
    func_0209ff1c((s32) (s8 *) arg0, (s32) func_020a4680, &b, a, 3, 6, 0x28, arg0->unk_88, r4->unk_04);
    if (func_020449c4((s16) r4->unk_00) != 0) {
        for (i = 0; i < 6; i++) {
            func_02102c14(2, (u16) (i + 9), 0);
        }
        arg0->unk_94 = 6;
        v            = 1;
    } else {
        v            = 0;
        arg0->unk_94 = 0;
    }
    func_020d2c64(2, 0xf6f, v, (void *) func_020a4704, 1);
    func_020f9614(0);
}
