#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x2];
    s16 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x6];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    void *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    u8 unk_7e[0x82];
    s16 unk_100;
    u8 unk_102[0x18];
    s16 unk_11a;
    s16 unk_11c;
} Obj;

extern void *data_0215a064;

void func_02119ed8(Unk1 *arg0) {
    Unk2 *temp;

    switch (((Obj *) data_0215a064)->unk_100) {
        case 1:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 2;
            break;
        case 7:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 9;
            break;
        case 3:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 5;
            break;
        case 4:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 6;
            break;
        case 5:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 7;
            break;
        case 6:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 8;
            break;
        case 8:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0xA;
            temp                         = (Unk2 *) (arg0->unk_1c);
            if (temp != NULL) {
                temp->unk_08 = ((Obj *) data_0215a064)->unk_7c;
            }
            break;
        case 9:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0xB;
            temp                         = (Unk2 *) (arg0->unk_1c);
            if (temp != NULL) {
                temp->unk_08 = ((Obj *) data_0215a064)->unk_7c;
            }
            break;
        case 20:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0x18;
            temp                         = (Unk2 *) (arg0->unk_1c);
            if (temp != NULL) {
                temp->unk_08 = ((Obj *) data_0215a064)->unk_7c;
            }
            break;
        case 10:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0xD;
            break;
        case 12:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0xF;
            break;
        case 13:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0x10;
            break;
        case 14:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0x11;
            break;
        case 16:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0x13;
            break;
        case 17:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0x14;
            break;
        case 19:
            arg0->unk_04    = 1;
            arg0->unk_0c  = 1;
            arg0->unk_18 = 0x16;
            temp                         = (Unk2 *) (arg0->unk_1c);
            if (temp != NULL) {
                temp->unk_04                           = ((Obj *) data_0215a064)->unk_11a;
                M2C_FIELD(arg0->unk_1c, s16 *, 6) = ((Obj *) data_0215a064)->unk_11c;
            }
            break;
        case 2:
            arg0->unk_04   = 1;
            arg0->unk_0c = 1;
            break;
        default:
            break;
    }
}
