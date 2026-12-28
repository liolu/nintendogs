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

void func_02111298(s32);
s32 func_021111c0(s32, void *);
void func_021155b4(s32, s32);
void func_021155e8(s32, s32);
void func_02115580(s32, s32);
void func_021153f4(s32, s32);
void func_02115398(s32, s32);
void func_020fd7e4(s32, void *, void *, void *, void *);
void func_021146e0(s32, s32);
void func_02114eac(s32, s32, s32);
void func_020fd928(s32, s32, s32);
void func_02102b20(void);
s32 func_021026c0(s32, s32, s32, s32, s32);
void func_021020ac(s32, s32);
void func_02101c64(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_01ffd77c(s16);
s32 func_0201e858(s32, s16);
void *func_0201f1e4(s32, s16);
void func_021233c0(s32, s32, void *, void *, s32, s32, s32, s32, s32);
s32 func_0203fdb4(s32);
void func_02114cec(s32, s32, s32);
void func_02098ce8(s32, s32, s32, void *, s32);
void func_02109b4c(s32);

extern void func_02127b24(void);
extern void func_02127ba8(void);

#pragma opt_strength_reduction off
void func_02127788(Unk2 *arg0) {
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
    func_02111298(0x42);
    h0 = func_021111c0(0x42, data_02151adc);
    h1 = func_021111c0(0x42, data_02151aec);
    h2 = func_021111c0(0x42, data_02151afc);
    h3 = func_021111c0(0x42, data_02151b0c);
    h4 = func_021111c0(0x42, data_02151b28);
    func_021155b4(2, h0);
    func_021155e8(2, h1);
    func_02115580(2, h2);
    func_021153f4(2, h3);
    func_02115398(2, h4);
    func_020fd7e4(0x42, data_02151b40, data_02151b58, data_02151b70, data_02151b8c);
    M2C_FIELD((s8 *) data_0215ec98 + 0xc000, s32 *, 0x844) = 4;
    M2C_FIELD((s8 *) data_0215ec98 + 0xc000, s32 *, 0x848) = 0;
    func_021146e0(1, 1);
    func_021146e0(0, 1);
    func_021146e0(3, 1);
    func_021146e0(2, 3);
    func_02114eac(2, 0x15, 1);
    func_020fd928(2, 0, 2);
    func_02102b20();
    func_021026c0(0, h3, h1, 0x15, 0);
    func_021020ac(0, 0x15);
    func_02101c64(0, h2, 0x15, 0, ((Obj *) data_0215c638)->unk_0c, 0xf6e, 0, (s32) func_02127ba8);
    for (i = 0; i < 6; i++) {
        func_021026c0(0, h3, h1, i + 0x16, 0);
    }
    handle = func_01ffd77c((s16) r4->unk_00);
    for (i = 0; i < 0xf; i++) {
        M2C_FIELD((s8 *) arg0 + i * 2, s16 *, 0x68) = -1;
    }
    arg0->unk_88 = 0;
    cnt          = (Unk3 *) ((s8 *) arg0 + 0x88);
    for (j = 0; j < 0x14; j++) {
        if (func_0201e858(handle, (s16) j) == 2) {
            if (*(u16 *) func_0201f1e4(handle, (s16) j) != 1) {
                M2C_FIELD((s8 *) arg0 + arg0->unk_88 * 2, u16 *, 0x68) = j;
                cnt->unk_00++;
            }
        }
    }
    r4->unk_04 = 0;
    a[0]       = ((Unk4 *) data_02151a90)->unk_00;
    a[1]       = ((Unk4 *) data_02151a90)->unk_02;
    a[2]       = ((Unk4 *) data_02151a90)->unk_04;
    b          = *(Q4 *) data_02151a98;
    func_021233c0((s32) (s8 *) arg0, (s32) func_02127b24, &b, a, 3, 6, 0x28, arg0->unk_88, r4->unk_04);
    if (func_0203fdb4((s16) r4->unk_00) != 0) {
        for (i = 0; i < 6; i++) {
            func_02114cec(2, (u16) (i + 9), 0);
        }
        arg0->unk_94 = 6;
        v            = 1;
    } else {
        v            = 0;
        arg0->unk_94 = 0;
    }
    func_02098ce8(2, 0xf6f, v, (void *) func_02127ba8, 1);
    func_02109b4c(0);
}
