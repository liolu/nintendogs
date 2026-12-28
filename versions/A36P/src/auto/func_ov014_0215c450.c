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

s32 func_02002e58();
M2C_UNK func_02002e60();
u8 *func_020038b8(s32, s32);
M2C_UNK func_020042e8(s32);
M2C_UNK func_020055b4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_0200560c(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
s32 func_0200563c(s32, M2C_UNK *);
M2C_UNK func_02005900();
M2C_UNK func_02005e18(M2C_UNK *);
M2C_UNK func_02006700(M2C_UNK, M2C_UNK *);
M2C_UNK func_020068c0(s32, M2C_UNK);
M2C_UNK func_020068c4(s32, s16 *);
s32 func_020073f4(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0206b3e4(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0206b8a8(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_0208010c(void *, M2C_UNK);
s32 func_0208c5b4(M2C_UNK *);
M2C_UNK func_0208c604(s32, M2C_UNK);
M2C_UNK func_02090cfc(void *, s32);
M2C_UNK func_02091e24(void *, void *, s32, M2C_UNK);
M2C_UNK func_02091f38(void *);
s32 func_ov014_0215c6a8(s32);
extern M2C_UNK func_02006734;
extern M2C_UNK func_020067d8;
extern M2C_UNK func_020068a0;
extern M2C_UNK func_ov014_0215c778;

void func_ov014_0215c450(void) {
    s16 sp10[2];
    s16 sp14[0x14];
    s32 h;
    s32 w;
    s32 b;
    Obj *o;
    s32 j;
    s32 i;
    s32 k;

    func_02002e60();
    h       = func_02002e58();
    sp10[0] = 0xFF;
    sp10[1] = 0;
    func_020068c4(h, sp10);
    func_020068c0(h, 4);
    func_02006700(0, &func_020068a0);
    func_02006700(1, &func_020067d8);
    func_02006700(2, &func_02006734);
    func_02006700(3, &func_ov014_0215c778);
    func_0208c604(h, 3);
    func_02005e18((M2C_UNK *) sp14);
    sp14[1]   = 5;
    sp14[3]   = 1;
    sp14[5]   = 1;
    sp14[4]   = 0;
    sp14[7]   = 8;
    sp14[0xb] = 7;
    sp14[0xc] = 0x10;
    sp14[8]   = 0x40;
    w         = func_0200563c(h, (M2C_UNK *) sp14);
    func_0200560c(w + 0x2c, 2, 0, 0, 1, 5, 1, 0);
    func_020055b4(w + 0x2c, 1, 0, 0, 0, 0x18, 1);
    o                 = (Obj *) func_020038b8(h, 0x99c);
    *(s16 *) (u8 *) o = -1;
    o->unk_04         = 0;
    o->unk_08         = func_0208c5b4(&data_ov014_0215c7a0);
    func_02090cfc((u8 *) o + 0xc, o->unk_08);
    func_02091f38((u8 *) o + 0x38);
    func_02091e24((u8 *) o + 0x38, (u8 *) o + 0xc, 0x13f5, 1);
    o->unk_398          = func_020073f4(h, 0x20, 0x18, 0);
    data_ov014_0215c7c0 = (u8 *) o;
    func_020042e8(w);
    ((Unk1 *) data_ov014_0215c7c0)->unk_04 = func_ov014_0215c6a8(h);
    func_0206b8a8(&data_ov014_0215c780, 0, 0x20);
    i = 0;
    k = 0;
    do {
        j = 0;
        do {
            b                                              = j + k;
            *(s16 *) (data_ov014_0215c7c0 + b * 2 + 0x39c) = b;
            j++;
        } while (j < 0x20);
        i++;
        k += 0x20;
    } while (i < 0x18);
    func_0208010c(data_ov014_0215c7c0 + 0x39c, 0x600);
    func_0206b3e4(data_ov014_0215c7c0 + 0x39c, 0, 0x600);
    func_02005900();
}
