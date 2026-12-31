/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x10];
    s32 unk_10;
    s32 unk_14;
    u8 pad_18[0x85c];
    u32 unk_874;
    u32 unk_878;
    u16 unk_87c;
    u16 unk_87e;
    u16 unk_880;
    u16 unk_882;
    u16 unk_884;
    u8 pad_886[0x13da];
    u32 unk_1c60;
    u32 unk_1c64;
} Obj;
extern void func_02067fe0(u16 fill, s32 dest, s32 size);
extern void func_02102b20(void);
extern s32 func_0210233c(s32, s32, s32, u16, u16, u16, u16, u16, u16, u16);
extern void func_02102154(s32, s32, s32);
void func_02105224(void);
void func_0210f14c(s32 a0, s32 a1, s32 a2);
void func_0210f268(s32 a0);
s32 func_0211486c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021051b4(void);
void func_02109b4c(M2C_UNK);
void func_02108e60(M2C_UNK, M2C_UNK);
s32 func_0208cee4(u8 *);
void func_0205a120(void *, s32, const void *, s32, s32);
s32 func_02079698(void *);
void func_0210f8e4(Obj *arg0) {
    s32 dst;
    u16 w;
    volatile u16 fill;
    s32 y;

    switch (arg0->unk_1c64) {
        case 0:
            arg0->unk_878 = 8;
            arg0->unk_87c = 9;
            arg0->unk_87e = 3;
            arg0->unk_880 = 0xE;
            arg0->unk_882 = 3;
            arg0->unk_884 = 7;
            break;
        case 1:
            arg0->unk_878 = 0xB;
            arg0->unk_87c = 6;
            arg0->unk_87e = 3;
            arg0->unk_880 = 0x14;
            arg0->unk_882 = 3;
            arg0->unk_884 = 0xA;
            break;
        case 2:
            arg0->unk_878 = 0x1B;
            arg0->unk_87c = 3;
            arg0->unk_87e = 2;
            arg0->unk_880 = 0x1A;
            arg0->unk_882 = 5;
            arg0->unk_884 = 0xD;
            break;
    }

    w    = arg0->unk_880 * arg0->unk_882;
    fill = 0x1FF;
    y    = 0x2;
    dst  = (s32) arg0 + 0x64;
    func_02067fe0(fill, dst, 0x800);
    func_02102b20();
    arg0->unk_10 = func_0210233c(0, 1, dst, arg0->unk_87c, arg0->unk_87e, arg0->unk_880, arg0->unk_882, 0x266, 2, 0x66);
    arg0->unk_14 = func_0210233c(0, 1, dst, 6, 9, 0x18, 0xB, (u16) ((u16) (w + 0x66) + 0x200), 2, (u16) (w + 0x66));
    func_02102154(0, arg0->unk_10, 0);
}
