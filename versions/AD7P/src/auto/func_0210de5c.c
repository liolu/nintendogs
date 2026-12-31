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
extern void func_0206cf80(u16 fill, s32 dest, s32 size);
extern void func_02101fbc(void);
extern s32 func_021017d8(s32, s32, s32, u16, u16, u16, u16, u16, u16, u16);
extern void func_021015f0(s32, s32, s32);
void func_020e0f50(void);
void func_020e9f20(s32 a0, s32 a1, s32 a2);
void func_020ea03c(s32 a0);
s32 func_020ef1bc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e0ee0(void);
void func_020e5890(M2C_UNK);
void func_020e4ba4(M2C_UNK, M2C_UNK);
s32 func_020b3090(u8 *);
void func_0205f0c0(void *, s32, const void *, s32, s32);
s32 func_0207e638(void *);
void func_0210de5c(Obj *arg0) {
    s32 dst;
    u16 w;
    volatile u16 fill;
    u16 x;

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
    x    = 0x32;
    dst  = (s32) arg0 + 0x64;
    func_0206cf80(fill, dst, 0x800);
    func_02101fbc();
    arg0->unk_10 = func_021017d8(0, 1, dst, arg0->unk_87c, arg0->unk_87e, arg0->unk_880, arg0->unk_882, x + 0x200, 2, x);
    x            = w + 0x32;
    arg0->unk_14 = func_021017d8(0, 1, dst, 6, 9, 0x18, 0xb, x + 0x200, 2, x);
    func_021015f0(0, arg0->unk_10, 0);
}
