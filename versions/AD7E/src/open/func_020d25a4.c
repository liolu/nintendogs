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
s32 func_02003a80(void);
s32 func_020e52ec(void);
void func_020e52b0(void);
void func_021169fc(s32);
s32 func_02117c60(s32, s32, s32);
void func_02090f68(s32);
void func_020e4d84(void);
s32 func_020e4d64(void);
s32 func_02029334(s32, s32, s32);
s32 func_01ffdb08(s16);
void func_020d34b8(u8 *);
void func_020d2b20(void);
void func_020d2804(u8 *);
extern void *data_0215ba08;
extern void *data_0215b894;
extern void *data_0215b87c;
void func_020d25a4(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            if (func_02003a80() != 0) {
                arg0->unk_04 = 0x800;
                arg0->unk_06 = 0;
            }
            return;
        case 0x800:
            if (func_020e52ec() == 0) {
                return;
            }
            arg0->unk_04 = 0x801;
            arg0->unk_06 = 0;
            func_020e52b0();
            func_021169fc(0x78);
            func_02117c60(0, 0x3C, 0x78);
            return;
        case 0x801:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 <= 0) {
                arg0->unk_04 = 0x802;
                arg0->unk_06 = 0;
            }
            return;
        case 0x802:
            if (((Unk1 *) data_0215ba08)->unk_00 != 9) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            ((Unk2 *) data_0215b894)->unk_20 |= 2;
            func_02090f68(((Unk3 *) data_0215b87c)->unk_0e);
            func_020d34b8((u8 *) arg0);
            return;
        case 0x803:
            func_020d2b20();
            return;
        case 0x804:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            temp         = func_01ffdb08(((Unk3 *) data_0215b87c)->unk_0e);
            arg0->unk_04 = 0x805;
            arg0->unk_06 = 0;
            func_020e4d84();
            func_02029334(temp, 0x4C, 1);
            return;
        case 0x805:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0xB4) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            func_020d34b8((u8 *) arg0);
            return;
        case 0x806:
            func_020d2804((u8 *) arg0);
            return;
        case 0x807:
            if (func_020e4d64() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
