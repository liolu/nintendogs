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

void func_0210ea8c(s32);
s32 func_0210e9b4(s32, void *);
void func_02112f60(s32, s32);
void func_02112f94(s32, s32);
void func_02112f2c(s32, s32);
void func_02112da0(s32, s32);
void func_02112d44(s32, s32);
void func_020fc7c8(s32, void *, void *, void *, void *);
void func_0211203c(s32, s32);
void func_02112828(s32, s32, s32);
void func_020fc90c(s32, s32, s32);
void func_02101d3c(void);
s32 func_021018dc(s32, s32, s32, s32, s32);
void func_021012c8(s32, s32);
void func_02100e80(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_01ffdb08(s16);
s32 func_02023788(s32, s16);
void *func_02024114(s32, s16);
void func_021210f8(s32, s32, void *, void *, s32, s32, s32, s32, s32);
s32 func_02044ce4(s32);
void func_02112668(s32, s32, s32);
void func_02097b4c(s32, s32, s32, void *, s32);
void func_02108e6c(s32);

extern void func_0212585c(void);
extern void func_021258e0(void);

#pragma opt_strength_reduction off
void func_021254c0(Unk2 *arg0) {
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
    func_0210ea8c(0x42);
    h0 = func_0210e9b4(0x42, data_0214e2c8);
    h1 = func_0210e9b4(0x42, data_0214e2d8);
    h2 = func_0210e9b4(0x42, data_0214e2e8);
    h3 = func_0210e9b4(0x42, data_0214e2f8);
    h4 = func_0210e9b4(0x42, data_0214e314);
    func_02112f60(2, h0);
    func_02112f94(2, h1);
    func_02112f2c(2, h2);
    func_02112da0(2, h3);
    func_02112d44(2, h4);
    func_020fc7c8(0x42, data_0214e32c, data_0214e344, data_0214e35c, data_0214e378);
    M2C_FIELD((s8 *) data_0215bca8 + 0xc000, s32 *, 0x838) = 4;
    M2C_FIELD((s8 *) data_0215bca8 + 0xc000, s32 *, 0x83c) = 0;
    func_0211203c(1, 1);
    func_0211203c(0, 1);
    func_0211203c(3, 1);
    func_0211203c(2, 3);
    func_02112828(2, 0x15, 1);
    func_020fc90c(2, 0, 2);
    func_02101d3c();
    func_021018dc(0, h3, h1, 0x15, 0);
    func_021012c8(0, 0x15);
    func_02100e80(0, h2, 0x15, 0, ((Obj *) data_02158e90)->unk_0c, 0xf6e, 0, (s32) func_021258e0);
    for (i = 0; i < 6; i++) {
        func_021018dc(0, h3, h1, i + 0x16, 0);
    }
    handle = func_01ffdb08((s16) r4->unk_00);
    for (i = 0; i < 0xf; i++) {
        M2C_FIELD((s8 *) arg0 + i * 2, s16 *, 0x68) = -1;
    }
    arg0->unk_88 = 0;
    cnt          = (Unk3 *) ((s8 *) arg0 + 0x88);
    for (j = 0; j < 0x14; j++) {
        if (func_02023788(handle, (s16) j) == 2) {
            if (*(u16 *) func_02024114(handle, (s16) j) != 1) {
                M2C_FIELD((s8 *) arg0 + arg0->unk_88 * 2, u16 *, 0x68) = j;
                cnt->unk_00++;
            }
        }
    }
    r4->unk_04 = 0;
    a[0]       = ((Unk4 *) data_0214e27c)->unk_00;
    a[1]       = ((Unk4 *) data_0214e27c)->unk_02;
    a[2]       = ((Unk4 *) data_0214e27c)->unk_04;
    b          = *(Q4 *) data_0214e284;
    func_021210f8((s32) (s8 *) arg0, (s32) func_0212585c, &b, a, 3, 6, 0x28, arg0->unk_88, r4->unk_04);
    if (func_02044ce4((s16) r4->unk_00) != 0) {
        for (i = 0; i < 6; i++) {
            func_02112668(2, (u16) (i + 9), 0);
        }
        arg0->unk_94 = 6;
        v            = 1;
    } else {
        v            = 0;
        arg0->unk_94 = 0;
    }
    func_02097b4c(2, 0xf6f, v, (void *) func_021258e0, 1);
    func_02108e6c(0);
}
