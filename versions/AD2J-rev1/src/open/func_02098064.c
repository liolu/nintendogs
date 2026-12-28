#include "m2c.h"

#include "globals.h"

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
s32 func_0200399c(void);
s32 func_020af4ec(void);
void func_020af558(void);
void func_020ee7e4(s32);
s32 func_020efa2c(s32, s32, s32);
void func_02097770(void);
s32 func_0208cf24(void);
void func_020ee8d0(s32, s32, s32);
void func_020efb80(s32);
void func_020af518(void);
void func_020f0538(s32);
s32 func_0209856c(s32, s16);
void func_02098318(s32, s32);
s32 func_020aec20(void);
void func_02098064(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if (func_0200399c() != 0) {
                arg0->unk_04 = 0x300;
                arg0->unk_06 = 0;
            }
            return;
        case 0x300:
            if (func_020af4ec() == 0) {
                return;
            }
            arg0->unk_04 = 0x301;
            arg0->unk_06 = 0;
            func_020af558();
            func_020ee7e4(0x78);
            func_020efa2c(0, 0x28, 0x78);
            return;
        case 0x301:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 > 0) {
                return;
            }
            arg0->unk_04 = 0x302;
            arg0->unk_06 = 0;
            ((Unk1 *) data_02153720)->unk_20 |= 1;
            ((Unk1 *) data_02153720)->unk_20 |= 2;
            func_02097770();
            temp = func_0208cf24();
            if (temp >= 0) {
                func_020ee8d0(temp, 0x7F, 0);
            }
            func_020efa2c(0, 0x3C, 0x3C);
            return;
        case 0x302:
            arg0->unk_02 = arg0->unk_02 - 1;
            if (arg0->unk_02 > 0 && arg0->unk_02 <= 0x258) {
                if (arg0->unk_02 % 60 == 0) {
                    func_020efb80(6);
                }
            }
            if (arg0->unk_02 > 0) {
                return;
            }
            arg0->unk_04 = 0x303;
            arg0->unk_06 = 0;
            ((Unk1 *) data_02153720)->unk_20 &= ~1;
            ((Unk1 *) data_02153720)->unk_20 &= ~2;
            func_020af518();
            func_020ee7e4(0x3C);
            func_020efa2c(0, 0x6E, 0x78);
            func_020f0538(0x64);
            return;
        case 0x303:
            if (((Unk1 *) data_02153720)->unk_5e == 0) {
                arg0->unk_06 = (s16) arg0->unk_06 + 1;
            }
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            func_0209856c(arg0->unk_1c, ((Unk1 *) data_02153720)->unk_56);
            func_02098318((s32) (u8 *) arg0, arg0->unk_1c);
            arg0->unk_04 = 0x304;
            arg0->unk_06 = 0;
            return;
        case 0x304:
            arg0->unk_04 = 0x305;
            arg0->unk_06 = 0;
            return;
        case 0x305:
            if (func_020aec20() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
