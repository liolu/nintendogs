#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk2;

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x2];
    s32 unk_0c;
} Obj;
s32 func_0200399c(void);
s32 func_020af178(void);
void func_020af13c(void);
void func_020ee7e4(s32);
s32 func_020efa2c(s32, s32, s32);
void func_02105f8c(s32);
void func_020aec40(void);
s32 func_020aec20(void);
s32 func_02028fc4(s32, s32, s32);
s32 func_01ffda04(s16);
void func_0209e030(u8 *);
void func_0209d698(void);
void func_0209d37c(u8 *);
extern void *data_02153894;
extern void *data_02153720;
extern void *data_02153708;
void func_0209d11c(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            if (func_0200399c() != 0) {
                arg0->unk_04 = 0x800;
                arg0->unk_06 = 0;
            }
            return;
        case 0x800:
            if (func_020af178() == 0) {
                return;
            }
            arg0->unk_04 = 0x801;
            arg0->unk_06 = 0;
            func_020af13c();
            func_020ee7e4(0x78);
            func_020efa2c(0, 0x3C, 0x78);
            return;
        case 0x801:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 <= 0) {
                arg0->unk_04 = 0x802;
                arg0->unk_06 = 0;
            }
            return;
        case 0x802:
            if (((Unk1 *) data_02153894)->unk_00 != 9) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            ((Unk2 *) data_02153720)->unk_20 |= 2;
            func_02105f8c(((Unk3 *) data_02153708)->unk_0e);
            func_0209e030((u8 *) arg0);
            return;
        case 0x803:
            func_0209d698();
            return;
        case 0x804:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            temp         = func_01ffda04(((Unk3 *) data_02153708)->unk_0e);
            arg0->unk_04 = 0x805;
            arg0->unk_06 = 0;
            func_020aec40();
            func_02028fc4(temp, 0x4C, 1);
            return;
        case 0x805:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0xB4) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            func_0209e030((u8 *) arg0);
            return;
        case 0x806:
            func_0209d37c((u8 *) arg0);
            return;
        case 0x807:
            if (func_020aec20() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
