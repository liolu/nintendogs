/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x38c];
    s32 unk_398;
} Obj;

s32 func_02002de4();
M2C_UNK func_02002dec();
u8 *func_02003844(s32, s32);
M2C_UNK func_02004274(s32);
M2C_UNK func_02005540(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_02005598(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
s32 func_020055c8(s32, M2C_UNK *);
M2C_UNK func_0200588c();
M2C_UNK func_02005da4(M2C_UNK *);
M2C_UNK func_0200668c(M2C_UNK, M2C_UNK *);
M2C_UNK func_0200684c(s32, M2C_UNK);
M2C_UNK func_02006850(s32, s16 *);
s32 func_02007380(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0206cbe4(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0206d0a8(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_02080858(void *, M2C_UNK);
s32 func_020c2224(M2C_UNK *);
M2C_UNK func_020c2274(s32, M2C_UNK);
M2C_UNK func_020c6580(void *, s32);
M2C_UNK func_020c75bc(void *, void *, s32, M2C_UNK);
M2C_UNK func_020c76d0(void *);
s32 func_ov013_0215829c(s32);
extern M2C_UNK func_020066c0;
extern M2C_UNK func_02006764;
extern M2C_UNK func_0200682c;
extern M2C_UNK func_ov013_0215836c;

void func_ov013_02158044(void) {
    s16 sp10[2];
    s16 sp14[0x14];
    s32 h;
    s32 w;
    s32 b;
    Obj *o;
    s32 j;
    s32 i;
    s32 k;

    func_02002dec();
    h       = func_02002de4();
    sp10[0] = 0xFF;
    sp10[1] = 0;
    func_02006850(h, sp10);
    func_0200684c(h, 4);
    func_0200668c(0, &func_0200682c);
    func_0200668c(1, &func_02006764);
    func_0200668c(2, &func_020066c0);
    func_0200668c(3, &func_ov013_0215836c);
    func_020c2274(h, 3);
    func_02005da4((M2C_UNK *) sp14);
    sp14[1]   = 5;
    sp14[3]   = 1;
    sp14[5]   = 1;
    sp14[4]   = 0;
    sp14[7]   = 8;
    sp14[0xb] = 7;
    sp14[0xc] = 0x10;
    sp14[8]   = 0x40;
    w         = func_020055c8(h, (M2C_UNK *) sp14);
    func_02005598(w + 0x2c, 2, 0, 0, 1, 5, 1, 0);
    func_02005540(w + 0x2c, 1, 0, 0, 0, 0x18, 1);
    o                 = (Obj *) func_02003844(h, 0x99c);
    *(s16 *) (u8 *) o = -1;
    o->unk_04         = 0;
    o->unk_08         = func_020c2224(&data_ov013_021583a0);
    func_020c6580((u8 *) o + 0xc, o->unk_08);
    func_020c76d0((u8 *) o + 0x38);
    func_020c75bc((u8 *) o + 0x38, (u8 *) o + 0xc, 0x13f5, 1);
    o->unk_398          = func_02007380(h, 0x20, 0x18, 0);
    data_ov013_021583c0 = (u8 *) o;
    func_02004274(w);
    ((Unk1 *) data_ov013_021583c0)->unk_04 = func_ov013_0215829c(h);
    func_0206d0a8(&data_ov013_02158380, 0, 0x20);
    i = 0;
    k = 0;
    do {
        j = 0;
        do {
            b                                              = j + k;
            *(s16 *) (data_ov013_021583c0 + b * 2 + 0x39c) = b;
            j++;
        } while (j < 0x20);
        i++;
        k += 0x20;
    } while (i < 0x18);
    func_02080858(data_ov013_021583c0 + 0x39c, 0x600);
    func_0206cbe4(data_ov013_021583c0 + 0x39c, 0, 0x600);
    func_0200588c();
}
