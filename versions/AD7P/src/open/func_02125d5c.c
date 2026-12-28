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

void func_0210f2f4(s32);
s32 func_0210f21c(s32, void *);
void func_0211376c(s32, s32);
void func_021137a0(s32, s32);
void func_02113738(s32, s32);
void func_021135ac(s32, s32);
void func_02113550(s32, s32);
void func_020fca68(s32, void *, void *, void *, void *);
void func_02112898(s32, s32);
void func_02113064(s32, s32, s32);
void func_020fcbac(s32, s32, s32);
void func_02101fbc(void);
s32 func_02101b5c(s32, s32, s32, s32, s32);
void func_02101548(s32, s32);
void func_02101100(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_01ffdb08(s16);
s32 func_020237f8(s32, s16);
void *func_02024184(s32, s16);
void func_02121994(s32, s32, void *, void *, s32, s32, s32, s32, s32);
s32 func_02044d54(s32);
void func_02112ea4(s32, s32, s32);
void func_02097de0(s32, s32, s32, void *, s32);
void func_021090f8(s32);

extern void func_021260f8(void);
extern void func_0212617c(void);

#pragma opt_strength_reduction off
void func_02125d5c(Unk2 *arg0) {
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
    func_0210f2f4(0x42);
    h0 = func_0210f21c(0x42, data_0214ebb8);
    h1 = func_0210f21c(0x42, data_0214ebc8);
    h2 = func_0210f21c(0x42, data_0214ebd8);
    h3 = func_0210f21c(0x42, data_0214ebe8);
    h4 = func_0210f21c(0x42, data_0214ec04);
    func_0211376c(2, h0);
    func_021137a0(2, h1);
    func_02113738(2, h2);
    func_021135ac(2, h3);
    func_02113550(2, h4);
    func_020fca68(0x42, data_0214ec1c, data_0214ec34, data_0214ec4c, data_0214ec68);
    M2C_FIELD((s8 *) data_0215bd78 + 0xc000, s32 *, 0x83c) = 4;
    M2C_FIELD((s8 *) data_0215bd78 + 0xc000, s32 *, 0x840) = 0;
    func_02112898(1, 1);
    func_02112898(0, 1);
    func_02112898(3, 1);
    func_02112898(2, 3);
    func_02113064(2, 0x15, 1);
    func_020fcbac(2, 0, 2);
    func_02101fbc();
    func_02101b5c(0, h3, h1, 0x15, 0);
    func_02101548(0, 0x15);
    func_02101100(0, h2, 0x15, 0, ((Obj *) data_02159710)->unk_0c, 0xf6e, 0, (s32) func_0212617c);
    for (i = 0; i < 6; i++) {
        func_02101b5c(0, h3, h1, i + 0x16, 0);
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
    a[0]       = ((Unk4 *) data_0214eb6c)->unk_00;
    a[1]       = ((Unk4 *) data_0214eb6c)->unk_02;
    a[2]       = ((Unk4 *) data_0214eb6c)->unk_04;
    b          = *(Q4 *) data_0214eb74;
    func_02121994((s32) (s8 *) arg0, (s32) func_021260f8, &b, a, 3, 6, 0x28, arg0->unk_88, r4->unk_04);
    if (func_02044d54((s16) r4->unk_00) != 0) {
        for (i = 0; i < 6; i++) {
            func_02112ea4(2, (u16) (i + 9), 0);
        }
        arg0->unk_94 = 6;
        v            = 1;
    } else {
        v            = 0;
        arg0->unk_94 = 0;
    }
    func_02097de0(2, 0xf6f, v, (void *) func_0212617c, 1);
    func_021090f8(0);
}
