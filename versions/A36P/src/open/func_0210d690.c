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
extern void func_0206c7bc(u16 fill, s32 dest, s32 size);
extern void func_02101cf4(void);
extern s32 func_02101510(s32, s32, s32, u16, u16, u16, u16, u16, u16, u16);
extern void func_02101328(s32, s32, s32);
void func_021044ec(void);
void func_0210cf70(s32 a0, s32 a1, s32 a2);
void func_0210d080(s32 a0);
s32 func_02112320(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210447c(void);
void func_02108e24(M2C_UNK);
void func_02108138(M2C_UNK, M2C_UNK);
s32 func_0208c5b4(u8 *);
void func_0205f050(void *, s32, const void *, s32, s32);
s32 func_0207df48(void *);
void func_0210d690(Obj *arg0) {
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
    func_0206c7bc(fill, dst, 0x800);
    func_02101cf4();
    arg0->unk_10 = func_02101510(0, 1, dst, arg0->unk_878, arg0->unk_87a, arg0->unk_87c, arg0->unk_87e, y, 2, 0x32);
    arg0->unk_14 = func_02101510(0, 1, dst, 6, 9, 0x18, 0xA, (u16) (y + w), 2, (u16) (w + 0x32));
    func_02101328(0, arg0->unk_10, 0);
}
