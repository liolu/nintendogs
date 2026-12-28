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
s32 func_02108b54(void);
void func_02108b18(void);
void func_0209fde0(s32);
s32 func_020a1044(s32, s32, s32);
void func_020bc310(s32);
void func_021085ec(void);
s32 func_021085cc(void);
s32 func_02029334(s32, s32, s32);
s32 func_01ffdb08(s16);
void func_020b66ac(u8 *);
void func_020b5d14(void);
void func_020b59f8(u8 *);
extern void *data_0215becc;
extern void *data_02159b2c;
extern void *data_02159b14;
void func_020b5798(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            if (func_02003a80() != 0) {
                arg0->unk_04 = 0x800;
                arg0->unk_06 = 0;
            }
            return;
        case 0x800:
            if (func_02108b54() == 0) {
                return;
            }
            arg0->unk_04 = 0x801;
            arg0->unk_06 = 0;
            func_02108b18();
            func_0209fde0(0x78);
            func_020a1044(0, 0x3C, 0x78);
            return;
        case 0x801:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 <= 0) {
                arg0->unk_04 = 0x802;
                arg0->unk_06 = 0;
            }
            return;
        case 0x802:
            if (((Unk1 *) data_0215becc)->unk_00 != 9) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            ((Unk2 *) data_02159b2c)->unk_20 |= 2;
            func_020bc310(((Unk3 *) data_02159b14)->unk_0e);
            func_020b66ac((u8 *) arg0);
            return;
        case 0x803:
            func_020b5d14();
            return;
        case 0x804:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            temp         = func_01ffdb08(((Unk3 *) data_02159b14)->unk_0e);
            arg0->unk_04 = 0x805;
            arg0->unk_06 = 0;
            func_021085ec();
            func_02029334(temp, 0x4C, 1);
            return;
        case 0x805:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0xB4) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            func_020b66ac((u8 *) arg0);
            return;
        case 0x806:
            func_020b59f8((u8 *) arg0);
            return;
        case 0x807:
            if (func_021085cc() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
