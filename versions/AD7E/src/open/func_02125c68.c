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

void func_020eba8c(s32);
s32 func_020eb9b4(s32, void *);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efed0(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
void func_020d924c(s32, void *, void *, void *, void *);
void func_020ef030(s32, s32);
void func_020ef7fc(s32, s32, s32);
void func_020d9390(s32, s32, s32);
void func_020de7a0(void);
s32 func_020de340(s32, s32, s32, s32, s32);
void func_020ddd2c(s32, s32);
void func_020dd8e4(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_01ffdb08(s16);
s32 func_020237f8(s32, s16);
void *func_02024184(s32, s16);
void func_021218a0(s32, s32, void *, void *, s32, s32, s32, s32, s32);
s32 func_02044d54(s32);
void func_020ef63c(s32, s32, s32);
void func_020be988(s32, s32, s32, void *, s32);
void func_020e5890(s32);

extern void func_02126004(void);
extern void func_02126088(void);

#pragma opt_strength_reduction off
void func_02125c68(Unk2 *arg0) {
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

    r4 = (Unk1 *) ((s8 *) arg0 + 0x1d14);
    func_020eba8c(0x42);
    h0 = func_020eb9b4(0x42, data_0214eabc);
    h1 = func_020eb9b4(0x42, data_0214eacc);
    h2 = func_020eb9b4(0x42, data_0214eadc);
    h3 = func_020eb9b4(0x42, data_0214eaec);
    h4 = func_020eb9b4(0x42, data_0214eb08);
    func_020eff04(2, h0);
    func_020eff38(2, h1);
    func_020efed0(2, h2);
    func_020efd44(2, h3);
    func_020efce8(2, h4);
    func_020d924c(0x42, data_0214eb20, data_0214eb38, data_0214eb50, data_0214eb6c);
    M2C_FIELD((s8 *) data_0215b8b4 + 0xc000, s32 *, 0x83c) = 4;
    M2C_FIELD((s8 *) data_0215b8b4 + 0xc000, s32 *, 0x840) = 0;
    func_020ef030(1, 1);
    func_020ef030(0, 1);
    func_020ef030(3, 1);
    func_020ef030(2, 3);
    func_020ef7fc(2, 0x15, 1);
    func_020d9390(2, 0, 2);
    func_020de7a0();
    func_020de340(0, h3, h1, 0x15, 0);
    func_020ddd2c(0, 0x15);
    func_020dd8e4(0, h2, 0x15, 0, ((Obj *) data_0215b830)->unk_0c, 0xf6e, 0, (s32) func_02126088);
    for (i = 0; i < 6; i++) {
        func_020de340(0, h3, h1, i + 0x16, 0);
    }
    handle = func_01ffdb08((s16) r4->unk_00);
    for (i = 0; i < 0xf; i++) {
        M2C_FIELD((s8 *) arg0 + i * 2, s16 *, 0x68) = -1;
    }
    arg0->unk_88 = 0;
    cnt          = (Unk3 *) ((s8 *) arg0 + 0x88);
    for (j = 0; j < 0x14; j++) {
        if (func_020237f8(handle, (s16) j) == 2) {
            if (*(u16 *) func_02024184(handle, (s16) j) != 1) {
                M2C_FIELD((s8 *) arg0 + arg0->unk_88 * 2, u16 *, 0x68) = j;
                cnt->unk_00++;
            }
        }
    }
    r4->unk_04 = 0;
    a[0]       = ((Unk4 *) data_0214ea70)->unk_00;
    a[1]       = ((Unk4 *) data_0214ea70)->unk_02;
    a[2]       = ((Unk4 *) data_0214ea70)->unk_04;
    b          = *(Q4 *) data_0214ea78;
    func_021218a0((s32) (s8 *) arg0, (s32) func_02126004, &b, a, 3, 6, 0x28, arg0->unk_88, r4->unk_04);
    if (func_02044d54((s16) r4->unk_00) != 0) {
        for (i = 0; i < 6; i++) {
            func_020ef63c(2, (u16) (i + 9), 0);
        }
        arg0->unk_94 = 6;
        v            = 1;
    } else {
        v            = 0;
        arg0->unk_94 = 0;
    }
    func_020be988(2, 0xf6f, v, (void *) func_02126088, 1);
    func_020e5890(0);
}
