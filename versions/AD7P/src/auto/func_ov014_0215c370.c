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

s32 func_02002ec8();
M2C_UNK func_02002ed0();
u8 *func_02003928(s32, s32);
M2C_UNK func_02004358(s32);
M2C_UNK func_02005624(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_0200567c(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
s32 func_020056ac(s32, M2C_UNK *);
M2C_UNK func_02005970();
M2C_UNK func_02005e88(M2C_UNK *);
M2C_UNK func_02006770(M2C_UNK, M2C_UNK *);
M2C_UNK func_02006930(s32, M2C_UNK);
M2C_UNK func_02006934(s32, s16 *);
s32 func_02007464(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0206bba8(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0206c06c(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_0208096c(void *, M2C_UNK);
s32 func_0208c508(M2C_UNK *);
M2C_UNK func_0208c558(s32, M2C_UNK);
M2C_UNK func_02090c50(void *, s32);
M2C_UNK func_02091d78(void *, void *, s32, M2C_UNK);
M2C_UNK func_02091e8c(void *);
s32 func_ov014_0215c5c8(s32);
extern M2C_UNK func_020067a4;
extern M2C_UNK func_02006848;
extern M2C_UNK func_02006910;
extern M2C_UNK func_ov014_0215c698;

void func_ov014_0215c370(void) {
    s16 sp10[2];
    s16 sp14[0x14];
    s32 h;
    s32 w;
    s32 b;
    Obj *o;
    s32 j;
    s32 i;
    s32 k;

    func_02002ed0();
    h       = func_02002ec8();
    sp10[0] = 0xFF;
    sp10[1] = 0;
    func_02006934(h, sp10);
    func_02006930(h, 4);
    func_02006770(0, &func_02006910);
    func_02006770(1, &func_02006848);
    func_02006770(2, &func_020067a4);
    func_02006770(3, &func_ov014_0215c698);
    func_0208c558(h, 3);
    func_02005e88((M2C_UNK *) sp14);
    sp14[1]   = 5;
    sp14[3]   = 1;
    sp14[5]   = 1;
    sp14[4]   = 0;
    sp14[7]   = 8;
    sp14[0xb] = 7;
    sp14[0xc] = 0x10;
    sp14[8]   = 0x40;
    w         = func_020056ac(h, (M2C_UNK *) sp14);
    func_0200567c(w + 0x2c, 2, 0, 0, 1, 5, 1, 0);
    func_02005624(w + 0x2c, 1, 0, 0, 0, 0x18, 1);
    o                 = (Obj *) func_02003928(h, 0x99c);
    *(s16 *) (u8 *) o = -1;
    o->unk_04         = 0;
    o->unk_08         = func_0208c508(&data_ov014_0215c6c0);
    func_02090c50((u8 *) o + 0xc, o->unk_08);
    func_02091e8c((u8 *) o + 0x38);
    func_02091d78((u8 *) o + 0x38, (u8 *) o + 0xc, 0x13f5, 1);
    o->unk_398          = func_02007464(h, 0x20, 0x18, 0);
    data_ov014_0215c6e0 = (u8 *) o;
    func_02004358(w);
    ((Unk1 *) data_ov014_0215c6e0)->unk_04 = func_ov014_0215c5c8(h);
    func_0206c06c(&data_ov014_0215c6a0, 0, 0x20);
    i = 0;
    k = 0;
    do {
        j = 0;
        do {
            b                                              = j + k;
            *(s16 *) (data_ov014_0215c6e0 + b * 2 + 0x39c) = b;
            j++;
        } while (j < 0x20);
        i++;
        k += 0x20;
    } while (i < 0x18);
    func_0208096c(data_ov014_0215c6e0 + 0x39c, 0x600);
    func_0206bba8(data_ov014_0215c6e0 + 0x39c, 0, 0x600);
    func_02005970();
}
