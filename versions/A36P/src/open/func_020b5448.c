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
s32 func_02003a10(void);
s32 func_02108880(void);
void func_02108844(void);
void func_0209fa4c(s32);
s32 func_020a0cb0(s32, s32, s32);
void func_020bc004(s32);
void func_02108318(void);
s32 func_021082f8(void);
s32 func_020292c4(s32, s32, s32);
s32 func_01ffdb08(s16);
void func_020b635c(u8 *);
void func_020b59c4(void);
void func_020b56a8(u8 *);
extern void *data_0215bf9c;
extern void *data_02159444;
extern void *data_0215942c;
void func_020b5448(Obj *arg0) {
    s32 temp;

    switch (arg0->unk_04) {
        case 0:
            if (func_02003a10() != 0) {
                arg0->unk_04 = 0x800;
                arg0->unk_06 = 0;
            }
            return;
        case 0x800:
            if (func_02108880() == 0) {
                return;
            }
            arg0->unk_04 = 0x801;
            arg0->unk_06 = 0;
            func_02108844();
            func_0209fa4c(0x78);
            func_020a0cb0(0, 0x3C, 0x78);
            return;
        case 0x801:
            arg0->unk_08 = arg0->unk_08 - 1;
            if (arg0->unk_08 <= 0) {
                arg0->unk_04 = 0x802;
                arg0->unk_06 = 0;
            }
            return;
        case 0x802:
            if (((Unk1 *) data_0215bf9c)->unk_00 != 9) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            ((Unk2 *) data_02159444)->unk_20 |= 2;
            func_020bc004(((Unk3 *) data_0215942c)->unk_0e);
            func_020b635c((u8 *) arg0);
            return;
        case 0x803:
            func_020b59c4();
            return;
        case 0x804:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0x78) {
                return;
            }
            temp         = func_01ffdb08(((Unk3 *) data_0215942c)->unk_0e);
            arg0->unk_04 = 0x805;
            arg0->unk_06 = 0;
            func_02108318();
            func_020292c4(temp, 0x4C, 1);
            return;
        case 0x805:
            arg0->unk_06 = (s16) arg0->unk_06 + 1;
            if ((s16) arg0->unk_06 < 0xB4) {
                return;
            }
            arg0->unk_04 = 0x803;
            arg0->unk_06 = 0;
            func_020b635c((u8 *) arg0);
            return;
        case 0x806:
            func_020b56a8((u8 *) arg0);
            return;
        case 0x807:
            if (func_021082f8() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
