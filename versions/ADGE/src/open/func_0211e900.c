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
s32 func_02003a00(void);
s32 func_020e1e58(void);
void func_020e1e1c(void);
void func_0208df98(s32);
s32 func_0208f1fc(s32, s32, s32);
void func_020a5c0c(s32);
void func_020e18f0(void);
s32 func_020e18d0(void);
s32 func_02029008(s32, s32, s32);
s32 func_01ffdb08(s16);
void func_0211f814(u8 *);
void func_0211ee7c(void);
void func_0211eb60(u8 *);
extern void *data_02159fc4;
extern void *data_0215a064;
extern void *data_0215a04c;
void func_0211e900(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            if (func_02003a00() != 0) {
                arg0->unk_04 = 0x800;
                arg0->unk_06 = 0;
            }
            return;
        case 0x800:
            if (func_020e1e58() == 0) {
                return;
            }
            arg0->unk_04 = 0x801;
            arg0->unk_06 = 0;
            func_020e1e1c();
            func_0208df98(0x78);
            func_0208f1fc(0, 0x3C, 0x78);
            return;
        case 0x801:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 <= 0) {
                arg0->unk_04 = 0x802;
                arg0->unk_06 = 0;
            }
            return;
        case 0x802:
            if (((Unk1 *) data_02159fc4)->unk_00 != 9) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            ((Unk2 *) data_0215a064)->unk_20 |= 2;
            func_020a5c0c(((Unk3 *) data_0215a04c)->unk_0e);
            func_0211f814((u8 *) arg0);
            return;
        case 0x803:
            func_0211ee7c();
            return;
        case 0x804:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            temp                      = func_01ffdb08(((Unk3 *) data_0215a04c)->unk_0e);
            arg0->unk_04 = 0x805;
            arg0->unk_06 = 0;
            func_020e18f0();
            func_02029008(temp, 0x4C, 1);
            return;
        case 0x805:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0xB4) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            func_0211f814((u8 *) arg0);
            return;
        case 0x806:
            func_0211eb60((u8 *) arg0);
            return;
        case 0x807:
            if (func_020e18d0() != 0) {
                arg0->unk_04   = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
