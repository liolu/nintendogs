#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x85c];
    u32 unk_874;
    u16 unk_878;
    u16 unk_87a;
    u16 unk_87c;
    u16 unk_87e;
    u16 unk_880;
    u8 unk_882[0x13de];
    u32 unk_1c60;
} Obj;
extern void func_0206cbc4(u16 fill, s32 dest, s32 size);
extern void func_020db55c(void);
extern s32 func_020dad78(s32, s32, s32, u16, u16, u16, u16, u16, u16, u16);
extern void func_020dab90(s32, s32, s32);
void func_020ddc48(void);
void func_020e64cc(s32 a0, s32 a1, s32 a2);
void func_020e65dc(s32 a0);
s32 func_020eb5a4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ddbd8(void);
void func_020e23fc(M2C_UNK);
void func_020e1710(M2C_UNK, M2C_UNK);
s32 func_020c7790(u8 *);
void func_0205ece8(void *, s32, const void *, s32, s32);
s32 func_0207e0d0(void *);
void func_020e6bec(Obj *arg0) {
    s32 dst;
    u16 w;
    volatile u16 fill;
    s32 y;

    switch (arg0->unk_1c60) {
        case 0:
            arg0->unk_874 = 8;
            arg0->unk_878 = 9;
            arg0->unk_87a = 3;
            arg0->unk_87c = 0xE;
            arg0->unk_87e = 3;
            arg0->unk_880 = 7;
            break;
        case 1:
            arg0->unk_874 = 0xB;
            arg0->unk_878 = 6;
            arg0->unk_87a = 3;
            arg0->unk_87c = 0x14;
            arg0->unk_87e = 3;
            arg0->unk_880 = 0xA;
            break;
        case 2:
            arg0->unk_874 = 0x1B;
            arg0->unk_878 = 3;
            arg0->unk_87a = 2;
            arg0->unk_87c = 0x1A;
            arg0->unk_87e = 5;
            arg0->unk_880 = 0xD;
            break;
    }

    w    = arg0->unk_87c * arg0->unk_87e;
    fill = 0x1FF;
    y    = 0x232;
    dst  = (s32) arg0 + 0x64;
    func_0206cbc4(fill, dst, 0x800);
    func_020db55c();
    arg0->unk_10 = func_020dad78(0, 1, dst, arg0->unk_878, arg0->unk_87a,
                                                 arg0->unk_87c, arg0->unk_87e, y, 2, 0x32);
    arg0->unk_14 = func_020dad78(0, 1, dst, 6, 9, 0x18, 0xA, (u16) (y + w), 2, (u16) (w + 0x32));
    func_020dab90(0, arg0->unk_10, 0);
}
