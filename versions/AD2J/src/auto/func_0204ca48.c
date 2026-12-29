/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204cd68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x28];
    u16 unk_28;
} Unk6;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk5;

typedef struct {
    u8 unk_00[0x146];
    s16 unk_13e;
    u8 unk_140[0x80c];
    s32 unk_94c;
} Unk4;

typedef struct {
    u8 unk_00[0x28];
    u16 unk_28;
} Unk3;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Obj;

extern u8 *data_0214a674;
extern u8 *data_021554c8;
extern u8 *data_0214b68c;

void func_0204ca48(void) {
    s32 kc;
    u8 *q;
    s32 b3;
    s32 r7;
    Unk1 *tab;
    s32 w;
    s32 iVar9;
    s8 i;
    Unk4 *iVar8;
    s32 iVar7;
    u8 **pO;
    u8 *S;
    Unk2 *rec;
    Unk5 *tm;
    u8 *Sm;
    Obj *obj;
    u16 z;
    u16 two;

    z     = 0;
    pO    = &data_021554c8;
    q     = data_0214a674 + 4;
    *q    = z;
    obj   = (Obj *) (*pO);
    iVar7 = obj->unk_7a;
    if (iVar7 < 0) {
        goto ZR;
    }
    tab = (Unk1 *) data_0214b68c;
    if (tab->unk_20 > iVar7) {
        goto LK;
    }
ZR:
    rec = (Unk2 *) 0;
    goto RC;
LK:
    rec = (Unk2 *) (*(u8 **) ((u8 *) tab + iVar7 * 4 + 4));
RC:
    if ((u8 *) rec == 0) {
        goto Z3;
    }
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        goto F8;
    }
    kc = rec->unk_90;
    switch (kc) {
        case 0:
        case 1:
        case 2:
        case 3:
            goto Z0;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            goto C2;
        default:
            goto Z0;
    }

Z0:
    z                    = 0;
    pO                   = &data_0214a674;
    S                    = *pO;
    q                    = S + 4;
    *q                   = z;
    S                    = *pO;
    ((Unk3 *) S)->unk_28 = z;
    return;

C2:
    two                  = 2;
    z                    = 0;
    pO                   = &data_0214a674;
    S                    = *pO;
    q                    = S + 4;
    *q                   = two;
    S                    = *pO;
    ((Unk3 *) S)->unk_28 = z;
    return;

F8:
    kc = rec->unk_90;
    if (kc == 0) {
        goto Z1;
    }
    if (kc == 2) {
        goto Z2;
    }
    if (kc != 3) {
        goto MAIN;
    }
    goto Z2;

Z1:
    z                    = 0;
    pO                   = &data_0214a674;
    S                    = *pO;
    q                    = S + 4;
    *q                   = z;
    S                    = *pO;
    ((Unk3 *) S)->unk_28 = z;
    return;

Z2:
    two                  = 2;
    z                    = 500;
    pO                   = &data_0214a674;
    S                    = *pO;
    q                    = S + 4;
    *q                   = two;
    S                    = *pO;
    ((Unk3 *) S)->unk_28 = z;
    return;

MAIN:
    Sm = data_0214a674;
    tm = (Unk5 *) data_0214b68c;
    i  = 0;
    for (;;) {
        if (i < 0 || i >= 3) {
            iVar8 = (Unk4 *) 0;
        } else {
            iVar8 = (Unk4 *) (*(s32 *) (Sm + i * 4 + 0x50));
        }
        if ((s32) iVar8 != 0) {
            iVar9 = (s16) (iVar8->unk_13e - 3);
            if (iVar9 < 0 || tm->unk_20 <= iVar9) {
                r7 = 0;
            } else {
                r7 = *(s32 *) ((u8 *) tm + iVar9 * 4 + 4);
            }
            if (r7 != 0) {
                b3 = 1;
            } else {
                b3 = (iVar8->unk_94c != 0);
            }
            if (b3) {
                Sm[4]                = 2;
                S                    = data_0214a674;
                ((Unk3 *) S)->unk_28 = 200;
                return;
            }
        }
        i = i + 1;
        if (i >= 3) {
            break;
        }
    }
    w = ((Unk6 *) Sm)->unk_28;
    if (w == 0) {
        return;
    }
    ((Unk6 *) Sm)->unk_28 = w - 1;
    S                     = data_0214a674;
    S[4]                  = 2;
    return;

Z3:
    z                    = 0;
    pO                   = &data_0214a674;
    S                    = *pO;
    q                    = S + 4;
    *q                   = z;
    S                    = *pO;
    ((Unk3 *) S)->unk_28 = z;
}
