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

void func_0210ea40(s32);
s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_0211305c(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
void func_020fc76c(s32, void *, void *, void *, void *);
void func_0211216c(s32, s32);
void func_02112958(s32, s32, s32);
void func_020fc8b0(s32, s32, s32);
void func_02101cf4(void);
s32 func_02101894(s32, s32, s32, s32, s32);
void func_02101280(s32, s32);
void func_02100e38(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_01ffdb08(s16);
s32 func_02023788(s32, s16);
void *func_02024114(s32, s16);
void func_02121170(s32, s32, void *, void *, s32, s32, s32, s32, s32);
s32 func_02044ce4(s32);
void func_02112798(s32, s32, s32);
void func_02097b94(s32, s32, s32, void *, s32);
void func_02108e24(s32);

extern void func_021258d4(void);
extern void func_02125958(void);

#pragma opt_strength_reduction off
void func_02125538(Unk2 *arg0) {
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
    func_0210ea40(0x42);
    h0 = func_0210e968(0x42, data_0214e39c);
    h1 = func_0210e968(0x42, data_0214e3ac);
    h2 = func_0210e968(0x42, data_0214e3bc);
    h3 = func_0210e968(0x42, data_0214e3cc);
    h4 = func_0210e968(0x42, data_0214e3e8);
    func_02113090(2, h0);
    func_021130c4(2, h1);
    func_0211305c(2, h2);
    func_02112ed0(2, h3);
    func_02112e74(2, h4);
    func_020fc76c(0x42, data_0214e400, data_0214e418, data_0214e430, data_0214e44c);
    M2C_FIELD((s8 *) data_0215be48 + 0xc000, s32 *, 0x838) = 4;
    M2C_FIELD((s8 *) data_0215be48 + 0xc000, s32 *, 0x83c) = 0;
    func_0211216c(1, 1);
    func_0211216c(0, 1);
    func_0211216c(3, 1);
    func_0211216c(2, 3);
    func_02112958(2, 0x15, 1);
    func_020fc8b0(2, 0, 2);
    func_02101cf4();
    func_02101894(0, h3, h1, 0x15, 0);
    func_02101280(0, 0x15);
    func_02100e38(0, h2, 0x15, 0, ((Obj *) data_02159030)->unk_0c, 0xf6e, 0, (s32) func_02125958);
    for (i = 0; i < 6; i++) {
        func_02101894(0, h3, h1, i + 0x16, 0);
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
    a[0]       = ((Unk4 *) data_0214e350)->unk_00;
    a[1]       = ((Unk4 *) data_0214e350)->unk_02;
    a[2]       = ((Unk4 *) data_0214e350)->unk_04;
    b          = *(Q4 *) data_0214e358;
    func_02121170((s32) (s8 *) arg0, (s32) func_021258d4, &b, a, 3, 6, 0x28, arg0->unk_88, r4->unk_04);
    if (func_02044ce4((s16) r4->unk_00) != 0) {
        for (i = 0; i < 6; i++) {
            func_02112798(2, (u16) (i + 9), 0);
        }
        arg0->unk_94 = 6;
        v            = 1;
    } else {
        v            = 0;
        arg0->unk_94 = 0;
    }
    func_02097b94(2, 0xf6f, v, (void *) func_02125958, 1);
    func_02108e24(0);
}
