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
s32 func_020e5228(void);
void func_020e51ec(void);
void func_0209cddc(s32);
s32 func_0209e024(s32, s32, s32);
void func_02103274(s32);
void func_020e4d08(void);
s32 func_020e4ce8(void);
s32 func_02028fec(s32, s32, s32);
s32 func_01ffdb08(s16);
void func_020b34b4(u8 *);
void func_020b2b1c(void);
void func_020b2800(u8 *);
extern void *data_02154a94;
extern void *data_021538d8;
extern void *data_021538c0;
void func_020b25a0(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            if (func_02003a00() != 0) {
                arg0->unk_04 = 0x800;
                arg0->unk_06 = 0;
            }
            return;
        case 0x800:
            if (func_020e5228() == 0) {
                return;
            }
            arg0->unk_04 = 0x801;
            arg0->unk_06 = 0;
            func_020e51ec();
            func_0209cddc(0x78);
            func_0209e024(0, 0x3C, 0x78);
            return;
        case 0x801:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 <= 0) {
                arg0->unk_04 = 0x802;
                arg0->unk_06 = 0;
            }
            return;
        case 0x802:
            if (((Unk1 *) data_02154a94)->unk_00 != 9) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            ((Unk2 *) data_021538d8)->unk_20 |= 2;
            func_02103274(((Unk3 *) data_021538c0)->unk_0e);
            func_020b34b4((u8 *) arg0);
            return;
        case 0x803:
            func_020b2b1c();
            return;
        case 0x804:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            temp         = func_01ffdb08(((Unk3 *) data_021538c0)->unk_0e);
            arg0->unk_04 = 0x805;
            arg0->unk_06 = 0;
            func_020e4d08();
            func_02028fec(temp, 0x4C, 1);
            return;
        case 0x805:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0xB4) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            func_020b34b4((u8 *) arg0);
            return;
        case 0x806:
            func_020b2800((u8 *) arg0);
            return;
        case 0x807:
            if (func_020e4ce8() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
