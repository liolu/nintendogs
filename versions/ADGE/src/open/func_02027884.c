#include "m2c.h"
#include "globals.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
} Unk3;

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[0x10];
    u8 unk_14;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x5];
    s8 unk_8e;
    u8 unk_8f[0x959];
    u8 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x2];
    s8 unk_8e;
    u8 unk_8f[0x959];
    u8 *unk_9e8;
} Obj;
extern s32 *data_0214da84;
s32 func_02027884(Obj *arg0, Unk1 *arg1) {
    s16 x;
    Unk2 *p0;
    Unk3 *p1;
    u32 v;
    s32 k;
    u32 c;
    s32 n;
    u8 t;
    s32 temp;
    s32 count;
    s32 i;

    p0 = (Unk2 *) (arg0->unk_9e8);
    p1 = (Unk3 *) (arg1->unk_9e8);
    v  = *(u32 *) (data_0213942c + p0->unk_00 * 0x4C + p1->unk_00 * 4);
    x  = *(s16 *) ((u8 *) (u8 *) arg0 + arg1->unk_88 * 2 + 0x132);
    switch (v) {
        case 3:
            x = (s16) (x + 2000);
            break;
        case 2:
            x = (s16) (x + 1000);
            break;
        case 1:
            break;
        case 0:
            x = (s16) (x - 1000);
            break;
    }
    k = arg0->unk_8e;
    c = *(u32 *) (data_02139044 + k * 0x14 + arg1->unk_8e * 4);
    switch (c) {
        case 0:
            x = (s16) (x - 1000);
            break;
        case 1:
            break;
        case 2:
            x = (s16) (x + 1000);
            break;
    }
    switch (arg0->unk_8b) {
        case 1:
        case 3:
            x = (s16) (x + 1000);
            break;
        case 2:
            x = (s16) (x - 1000);
            break;
    }
    t = p0->unk_14;
    if (t != 0) {
        if (t == 2) {
            if (p0->unk_03 == p1->unk_03) {
                x = (s16) (x + 1000);
            } else {
                x = (s16) (x - 1000);
            }
        }
    } else {
        if (p0->unk_03 == p1->unk_03) {
            x = (s16) (x - 1000);
        } else {
            x = (s16) (x + 1000);
        }
    }
    n = k * 9;
    if (x <= 3500) {
        n += 6;
    } else if (x <= 7000) {
        n += 3;
    }
    temp           = *data_0214da84 * 0x10DCD + 1;
    *data_0214da84 = temp;
    count          = (s32) (u16) (((u32) (u16) temp * 100) >> 16);
    for (i = 0; i < 3; i++) {
        count -= data_02139014[n];
        if (count < 0) {
            return (s8) (2 - i);
        }
        n++;
    }
    return 1;
}
