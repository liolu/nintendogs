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
s32 func_02086b44(void);
s32 func_021095a8(void);
void func_0210956c(void);
void func_020a0c54(s32);
s32 func_020a1eb8(s32, s32, s32);
void func_020bd0cc(s32);
void func_02109040(void);
s32 func_02109020(void);
s32 func_02024394(s32, s32, s32);
s32 func_01ffd77c(s16);
void func_020b7480(u8 *);
void func_020b6ae8(void);
void func_020b67cc(u8 *);
extern void *data_0215ee14;
extern void *data_0215ca54;
extern void *data_0215ca3c;
void func_020b656c(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            if (func_02086b44() != 0) {
                arg0->unk_04 = 0x800;
                arg0->unk_06 = 0;
            }
            return;
        case 0x800:
            if (func_021095a8() == 0) {
                return;
            }
            arg0->unk_04 = 0x801;
            arg0->unk_06 = 0;
            func_0210956c();
            func_020a0c54(0x78);
            func_020a1eb8(0, 0x3C, 0x78);
            return;
        case 0x801:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 <= 0) {
                arg0->unk_04 = 0x802;
                arg0->unk_06 = 0;
            }
            return;
        case 0x802:
            if (((Unk1 *) data_0215ee14)->unk_00 != 9) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            ((Unk2 *) data_0215ca54)->unk_20 |= 2;
            func_020bd0cc(((Unk3 *) data_0215ca3c)->unk_0e);
            func_020b7480((u8 *) arg0);
            return;
        case 0x803:
            func_020b6ae8();
            return;
        case 0x804:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            temp         = func_01ffd77c(((Unk3 *) data_0215ca3c)->unk_0e);
            arg0->unk_04 = 0x805;
            arg0->unk_06 = 0;
            func_02109040();
            func_02024394(temp, 0x4C, 1);
            return;
        case 0x805:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0xB4) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            func_020b7480((u8 *) arg0);
            return;
        case 0x806:
            func_020b67cc((u8 *) arg0);
            return;
        case 0x807:
            if (func_02109020() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
