/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_020bd1f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk6;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk5;

typedef struct {
    u8 unk_00[0x88];
    u16 unk_88;
    u8 unk_8a[0x12];
    u16 unk_9c;
} Unk4;

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
} Unk3;

typedef struct {
    u8 unk_00[0x1b0];
    u8 *unk_1b0;
} Unk2;

typedef struct {
    u8 unk_00[0x1ec];
    u32 unk_1ec;
} Unk1;

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
    u8 unk_24[0x4];
    u8 *unk_28;
    u8 unk_2c[0x8];
    u32 unk_34;
} Obj;

extern u32 data_021555f8;
extern u32 func_020c8354(u8 *p, u32 i);
extern void func_020a6ff8(u8 *p, void (*f)(u8 *, u32));

typedef struct {
    u32 w[117];
} T117;

void func_020a6df8(void) {
    Unk3 *base;
    void (*pc)(u8 *, u32);
    s16 mode;
    s32 n1;
    s32 i1;
    Unk1 *el1;
    s32 off1;
    Obj *P;
    T117 L;
    s32 bVar2;
    s32 i2;
    s32 n2;
    Unk4 *el2;
    u8 *q2;

    P = (Obj *) (*(u8 **) &data_021555f8);
    switch (P->unk_22) {
        case 69:
            n1 = 7;
            break;
        default:
            n1 = 1;
            break;
    }
    i1 = 0;
    if (n1 > 0) {
        off1 = i1;
        do {
            u8 *b1                 = *(u8 **) (*(u8 **) &data_021555f8 + 0x28);
            el1                    = (Unk1 *) (*(u8 **) (b1 + off1 + 0x1b0));
            el1->unk_1ec = func_020c8354(b1, i1);
            i1                     = (s16) (i1 + 1);
            off1 += 12;
        } while (i1 < n1);
    }
    P = (Obj *) (*(u8 **) &data_021555f8);
    if (P->unk_34 != 0) {
        ((void (*)(u8 *)) P->unk_34)(P->unk_28);
        return;
    }
    base = (Unk3 *) (P->unk_28);
    mode = P->unk_22;
    L    = *(T117 *) &data_0213e71c;
    pc   = (void (*)(u8 *, u32)) L.w[mode];
    switch (mode) {
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
            bVar2 = 0;
            break;
        default:
            bVar2 = 1;
            break;
    }
    if (bVar2) {
        func_020a6ff8((u8 *) base, pc);
        return;
    }
    switch (mode) {
        case 69:
            n2 = 7;
            break;
        default:
            n2 = 1;
            break;
    }
    i2 = 0;
    if (n2 <= 0) {
        return;
    }
    q2 = (u8 *) base;
    do {
        el2 = (Unk4 *) (((Unk2 *) q2)->unk_1b0);
        pc((u8 *) el2, base->unk_28);
        el2->unk_9c = 0;
        el2->unk_88 = *(s16 *) ((*(u8 **) &data_021555f8) + 0x20);
        i2                    = (s16) (i2 + 1);
        q2 += 12;
        {
            Unk5 *pb                                       = (Unk5 *) ((*(u8 **) &data_021555f8));
            *(u32 *) ((u8 *) pb + pb->unk_20 * 4 + 4) = (u32) (u8 *) el2;
        }
        {
            Unk6 *pq               = (Unk6 *) ((*(u8 **) &data_021555f8));
            pq->unk_20 = pq->unk_20 + 1;
        }
    } while (i2 < n2);
}
