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

s32 func_02002e48();
M2C_UNK func_02002e50();
u8 *func_020038a8(s32, s32);
M2C_UNK func_020042d8(s32);
M2C_UNK func_020055a4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_020055fc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
s32 func_0200562c(s32, M2C_UNK *);
M2C_UNK func_020058f0();
M2C_UNK func_02005e08(M2C_UNK *);
M2C_UNK func_020066f0(M2C_UNK, M2C_UNK *);
M2C_UNK func_020068b0(s32, M2C_UNK);
M2C_UNK func_020068b4(s32, s16 *);
s32 func_020073e4(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0206ae40(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0206b304(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_0207fa40(void *, M2C_UNK);
s32 func_02089fd8(M2C_UNK *);
M2C_UNK func_0208a028(s32, M2C_UNK);
M2C_UNK func_0208e334(void *, s32);
M2C_UNK func_0208f370(void *, void *, s32, M2C_UNK);
M2C_UNK func_0208f484(void *);
s32 func_ov014_0215865c(s32);
extern M2C_UNK func_02006724;
extern M2C_UNK func_020067c8;
extern M2C_UNK func_02006890;
extern M2C_UNK func_ov014_0215872c;

void func_ov014_02158404(void) {
    s16 sp10[2];
    s16 sp14[0x14];
    s32 h;
    s32 w;
    s32 b;
    Obj *o;
    s32 j;
    s32 i;
    s32 k;

    func_02002e50();
    h       = func_02002e48();
    sp10[0] = 0xFF;
    sp10[1] = 0;
    func_020068b4(h, sp10);
    func_020068b0(h, 4);
    func_020066f0(0, &func_02006890);
    func_020066f0(1, &func_020067c8);
    func_020066f0(2, &func_02006724);
    func_020066f0(3, &func_ov014_0215872c);
    func_0208a028(h, 3);
    func_02005e08((M2C_UNK *) sp14);
    sp14[1]   = 5;
    sp14[3]   = 1;
    sp14[5]   = 1;
    sp14[4]   = 0;
    sp14[7]   = 8;
    sp14[0xb] = 7;
    sp14[0xc] = 0x10;
    sp14[8]   = 0x40;
    w         = func_0200562c(h, (M2C_UNK *) sp14);
    func_020055fc(w + 0x2c, 2, 0, 0, 1, 5, 1, 0);
    func_020055a4(w + 0x2c, 1, 0, 0, 0, 0x18, 1);
    o                 = (Obj *) func_020038a8(h, 0x99c);
    *(s16 *) (u8 *) o = -1;
    o->unk_04         = 0;
    o->unk_08         = func_02089fd8(&data_ov014_02158760);
    func_0208e334((u8 *) o + 0xc, o->unk_08);
    func_0208f484((u8 *) o + 0x38);
    func_0208f370((u8 *) o + 0x38, (u8 *) o + 0xc, 0x13f5, 1);
    o->unk_398          = func_020073e4(h, 0x20, 0x18, 0);
    data_ov014_02158780 = (u8 *) o;
    func_020042d8(w);
    ((Unk1 *) data_ov014_02158780)->unk_04 = func_ov014_0215865c(h);
    func_0206b304(&data_ov014_02158740, 0, 0x20);
    i = 0;
    k = 0;
    do {
        j = 0;
        do {
            b                                              = j + k;
            *(s16 *) (data_ov014_02158780 + b * 2 + 0x39c) = b;
            j++;
        } while (j < 0x20);
        i++;
        k += 0x20;
    } while (i < 0x18);
    func_0207fa40(data_ov014_02158780 + 0x39c, 0x600);
    func_0206ae40(data_ov014_02158780 + 0x39c, 0, 0x600);
    func_020058f0();
}
