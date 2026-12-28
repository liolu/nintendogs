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
    u8 unk_0c[0x394];
    s32 unk_398;
} Obj;

s32 func_02085f84();
M2C_UNK func_02085f8c();
u8 *func_020869ec(s32, s32);
M2C_UNK func_0208741c(s32);
M2C_UNK func_020886e8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_02088740(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
s32 func_02088770(s32, M2C_UNK *);
M2C_UNK func_02088a34();
M2C_UNK func_02088f4c(M2C_UNK *);
M2C_UNK func_02089834(M2C_UNK, M2C_UNK *);
M2C_UNK func_020899f4(s32, M2C_UNK);
M2C_UNK func_020899f8(s32, s16 *);
s32 func_0208a528(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02066c08(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020670cc(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_0207b9cc(void *, M2C_UNK);
s32 func_0208cee4(M2C_UNK *);
M2C_UNK func_0208cf34(s32, M2C_UNK);
M2C_UNK func_02091b30(void *, s32);
M2C_UNK func_02092d24(void *, void *, s32, M2C_UNK);
M2C_UNK func_02092e38(void *);
s32 func_ov014_0215f5a8(s32);
extern M2C_UNK func_02089868;
extern M2C_UNK func_0208990c;
extern M2C_UNK func_020899d4;
extern M2C_UNK func_ov014_0215f678;

void func_ov014_0215f350(void) {
    s16 sp10[2];
    s16 sp14[0x14];
    s32 h;
    s32 w;
    s32 b;
    Obj *o;
    s32 j;
    s32 i;
    s32 k;

    func_02085f8c();
    h       = func_02085f84();
    sp10[0] = 0xFF;
    sp10[1] = 0;
    func_020899f8(h, sp10);
    func_020899f4(h, 4);
    func_02089834(0, &func_020899d4);
    func_02089834(1, &func_0208990c);
    func_02089834(2, &func_02089868);
    func_02089834(3, &func_ov014_0215f678);
    func_0208cf34(h, 3);
    func_02088f4c((M2C_UNK *) sp14);
    sp14[1]   = 5;
    sp14[3]   = 1;
    sp14[5]   = 1;
    sp14[4]   = 0;
    sp14[7]   = 8;
    sp14[0xb] = 7;
    sp14[0xc] = 0x10;
    sp14[8]   = 0x40;
    w         = func_02088770(h, (M2C_UNK *) sp14);
    func_02088740(w + 0x2c, 2, 0, 0, 1, 5, 1, 0);
    func_020886e8(w + 0x2c, 1, 0, 0, 0, 0x18, 1);
    o                 = (Obj *) func_020869ec(h, 0x9a4);
    *(s16 *) (u8 *) o = -1;
    o->unk_04         = 0;
    o->unk_08         = func_0208cee4(&data_ov014_0215f6a0);
    func_02091b30((u8 *) o + 0xc, o->unk_08);
    func_02092e38((u8 *) o + 0x38);
    func_02092d24((u8 *) o + 0x38, (u8 *) o + 0xc, 0x13f5, 1);
    o->unk_398          = func_0208a528(h, 0x20, 0x18, 0);
    data_ov014_0215f6c0 = (u8 *) o;
    func_0208741c(w);
    ((Unk1 *) data_ov014_0215f6c0)->unk_04 = func_ov014_0215f5a8(h);
    func_020670cc(&data_ov014_0215f680, 0, 0x20);
    i = 0;
    k = 0;
    do {
        j = 0;
        do {
            b                                              = j + k;
            *(s16 *) (data_ov014_0215f6c0 + b * 2 + 0x3a4) = b;
            j++;
        } while (j < 0x20);
        i++;
        k += 0x20;
    } while (i < 0x18);
    func_0207b9cc(data_ov014_0215f6c0 + 0x3a4, 0x600);
    func_02066c08(data_ov014_0215f6c0 + 0x3a4, 0, 0x600);
    func_02088a34();
}
