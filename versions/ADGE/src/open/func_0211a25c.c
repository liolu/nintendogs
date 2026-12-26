#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
    s16 unk_68;
    s16 unk_6a;
    s16 unk_6c;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x6];
    s32 unk_0c;
    u8 unk_10[0xc];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Obj;
extern void *data_0215a064;
extern s32 func_01ffdb08(s32);
extern s32 func_0202816c(s32);
void func_0211a25c(Unk1 *arg0) {
    Unk3 *obj;
    Unk2 *temp_r4;

    if (((Obj *) data_0215a064)->unk_6c == -1) {
        return;
    }
    arg0->unk_04 = 1;
    arg0->unk_0c = 1;
    temp_r4                     = (Unk2 *) (arg0->unk_1c);
    if ((u8 *) temp_r4 == NULL) {
        return;
    }
    temp_r4->unk_06 = ((Obj *) data_0215a064)->unk_6c;
    if (((Obj *) data_0215a064)->unk_6c < 0) {
        goto neg;
    }
    obj = (Unk3 *) (func_0202816c(func_01ffdb08(((Obj *) data_0215a064)->unk_6c)));
    switch (temp_r4->unk_04) {
        case 1:
            temp_r4->unk_08 = obj->unk_68;
            return;
        case 2:
        case 6:
            temp_r4->unk_08 = obj->unk_6a;
            return;
        case 3:
            temp_r4->unk_08 = obj->unk_6c;
            return;
        default:
            temp_r4->unk_08 = -1;
            return;
    }
neg:
    temp_r4->unk_08 = -1;
}
