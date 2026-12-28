/* compiler: 1.2/base */
/* func_020365c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s8 data_02143d38[];

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x959];
    u8 *unk_9e8;
} Unk2;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x2];
    s16 unk_98;
    u8 unk_9a[0xc];
    s16 unk_a6;
} Obj;

s16 func_02036638(Unk2 *p1, Obj *p2) {
    s16 idx;
    s16 sv;
    s32 sum;
    u8 *e;
    s32 t;
    s16 i;
    s8 *tab;
    s32 v;
    s16 row;

    idx = p2->unk_98;
    sv  = p2->unk_a6;
    sum = 0;
    if (idx < 0 || idx >= 3) {
        e = 0;
    } else {
        e = *(u8 **) (((u8 *) data_0214fc88) + idx * 4 + 0x54);
    }
    if (e != 0 && e != (u8 *) p1 && ((Unk1 *) e)->unk_ea == 0x3d5) {
        switch (p1->unk_8e) {
            case 0:
                sv = 2;
                break;
            case 1:
                return 2;
            case 2:
                sv = 0;
                break;
            case 3:
                return 0;
            case 4:
                sv = 1;
                break;
        }
    }
    if (sv == 0) {
        return 0;
    }
    if (sv == 1) {
        return 1;
    }
    if (sv == 2) {
        return 2;
    }
    t   = p1->unk_8e;
    row = p2->unk_94;
    tab = data_02143d38 + row * 12;
    v   = tab[t];
    if (v != 0) {
        sum = v * 41 * *(s16 *) (p1->unk_9e8 + ((t << 16) >> 15) + 0x50) + sum;
    }
    tab = data_02143d38 + *(s16 *) ((u8 *) p2 + 0x94) * 12;
    i   = 5;
    do {
        v = tab[i];
        if (v != 0) {
            sum = v * 41 * *(s16 *) (p1->unk_9e8 + ((((s16) (i - 5) + 5) << 16) >> 15) + 0x50) + sum;
        }
        i = (s16) (i + 1);
    } while (i < 12);
    if (sum >= 0x7d0000) {
        return 2;
    }
    return (sum >= -8192000) ? 1 : 0;
}
