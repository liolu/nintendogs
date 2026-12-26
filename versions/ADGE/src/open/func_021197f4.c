#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x32];
    s16 unk_56;
    u8 unk_58[0x6];
    u16 unk_5e;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u16 unk_04;
    u16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x2];
    s32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
} Obj;
s32 func_02003a00(void);
s32 func_020e21e4(void);
void func_020e2250(void);
void func_0208df98(s32);
s32 func_0208f1fc(s32, s32, s32);
void func_02118f00(void);
s32 func_0210e4a0(void);
void func_0208e084(s32, s32, s32);
void func_0208f350(s32);
void func_020e2210(void);
void func_0208fd08(s32);
s32 func_02119cfc(s32, s16);
void func_02119aa8(s32, s32);
s32 func_020e18d0(void);
extern void *data_0215a064;
void func_021197f4(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if (func_02003a00() != 0) {
                arg0->unk_04 = 0x300;
                arg0->unk_06 = 0;
            }
            return;
        case 0x300:
            if (func_020e21e4() == 0) {
                return;
            }
            arg0->unk_04 = 0x301;
            arg0->unk_06 = 0;
            func_020e2250();
            func_0208df98(0x78);
            func_0208f1fc(0, 0x28, 0x78);
            return;
        case 0x301:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 > 0) {
                return;
            }
            arg0->unk_04 = 0x302;
            arg0->unk_06 = 0;
            ((Unk1 *) data_0215a064)->unk_20 |= 1;
            ((Unk1 *) data_0215a064)->unk_20 |= 2;
            func_02118f00();
            temp = func_0210e4a0();
            if (temp >= 0) {
                func_0208e084(temp, 0x7F, 0);
            }
            func_0208f1fc(0, 0x3C, 0x3C);
            return;
        case 0x302:
            arg0->unk_02 = arg0->unk_02 - 1;
            if (arg0->unk_02 > 0 && arg0->unk_02 <= 0x258) {
                if (arg0->unk_02 % 60 == 0) {
                    func_0208f350(6);
                }
            }
            if (arg0->unk_02 > 0) {
                return;
            }
            arg0->unk_04 = 0x303;
            arg0->unk_06 = 0;
            ((Unk1 *) data_0215a064)->unk_20 &= ~1;
            ((Unk1 *) data_0215a064)->unk_20 &= ~2;
            func_020e2210();
            func_0208df98(0x3C);
            func_0208f1fc(0, 0x6E, 0x78);
            func_0208fd08(0x64);
            return;
        case 0x303:
            if (((Unk1 *) data_0215a064)->unk_5e == 0) {
                arg0->unk_06 = (s16) arg0->unk_06 + 1;
            }
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            func_02119cfc(arg0->unk_1c, ((Unk1 *) data_0215a064)->unk_56);
            func_02119aa8((s32) (u8 *) arg0, arg0->unk_1c);
            arg0->unk_04 = 0x304;
            arg0->unk_06 = 0;
            return;
        case 0x304:
            arg0->unk_04 = 0x305;
            arg0->unk_06 = 0;
            return;
        case 0x305:
            if (func_020e18d0() != 0) {
                arg0->unk_04   = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
